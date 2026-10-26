# `MidiFileWriterClass`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class or namespace | qualified function 16 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 42 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 16 in 1 file range | [185](../../../source-files/185-MIDIFILE.CPP.md) (16) |
| Declared in the header | 10 functions; 6 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | read 4×1; write 4×1; write 8×1 | 2 | `int32_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0004` | 4 | read 4×5; write 4×4 | 3 | `int32_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0008` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0028` | 2 | read 2×1; write 2×2 | 2 | `int16_t` **slot** | `field_0x0028` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100339148` | `MidiFileWriterClass::midiDISK(ENIGMAFILE&, eplay::PLAYFILE&, MidiFileType, short, short, short, short, WRITEMIDITYPE, bool, bool, FinVector<MIDICHANNELSTATE>&)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11` **slots** | [185](../../../source-files/185-MIDIFILE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x100339354` | `MidiFileWriterClass::CreateBookmarkTable()` | qualified function | `unknown_return_t` **slot** | none | [185](../../../source-files/185-MIDIFILE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x100339424` | `MidiFileWriterClass::WriteMIDIFileHeader(ENIGMAFILE&, eplay::PLAYFILE&, short, FinVector<TrackListElement>&)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [185](../../../source-files/185-MIDIFILE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x100339548` | `MidiFileWriterClass::WriteMidiFileTrack(ENIGMAFILE&, eplay::PLAYFILE&, MidiFileType, short, FinVector<TrackListElement> const&, short, short, short, short, WRITEMIDITYPE, bool, bool, FinVector<MIDICHANNELSTATE>&)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12`, `a13` **slots** | [185](../../../source-files/185-MIDIFILE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x1003396c4` | `MidiFileWriterClass::LoadPlaybackTrackList(eplay::PLAYFILE&, FinVector<TrackListElement>&)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [185](../../../source-files/185-MIDIFILE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x1003398e0` | `MidiFileWriterClass::CreateMIDIFileTrack(ENIGMAFILE&, eplay::PLAYFILE&, MidiFileType, TrackListElement const&, short, short, short, short, WRITEMIDITYPE, bool, bool, FinVector<MIDICHANNELSTATE>&)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12` **slots** | [185](../../../source-files/185-MIDIFILE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x10033a668` | `MidiFileWriterClass::WriteMIDIFileTrackHeader(ENIGMAFILE&, int&)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [185](../../../source-files/185-MIDIFILE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x10033a6e8` | `MidiFileWriterClass::WriteMIDIFileTextMetaEventPacket(ENIGMAFILE&, int, unsigned char, char const*, bool)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [185](../../../source-files/185-MIDIFILE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x10033a8b4` | `MidiFileWriterClass::WriteMIDIFileMeasPacket(ENIGMAFILE&, int, short, TrackListElement const&, bool&, bool)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [185](../../../source-files/185-MIDIFILE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x10033ab4c` | `MidiFileWriterClass::WriteMIDIFileTempoPacket(ENIGMAFILE&, int)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [185](../../../source-files/185-MIDIFILE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x10033ad70` | `MidiFileWriterClass::WriteMIDIFileFinPatchPackets(ENIGMAFILE&, int, short, FIN_PATCH const*)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [185](../../../source-files/185-MIDIFILE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x10033b00c` | `MidiFileWriterClass::send_midiPacket(ENIGMAFILE&, eplay::PLAYPACKET const&, short, TrackListElement const&, bool, FinVector<MIDICHANNELSTATE>&, WRITEMIDITYPE)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [185](../../../source-files/185-MIDIFILE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x10033bcc8` | `MidiFileWriterClass::UpdateMIDIFileTrackHeader(ENIGMAFILE&, int)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [185](../../../source-files/185-MIDIFILE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x10033bd6c` | `MidiFileWriterClass::AddBookmarksAtMeasure(ENIGMAFILE&, short, int)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [185](../../../source-files/185-MIDIFILE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x10033bec0` | `MidiFileWriterClass::WriteMIDIFilePacket(ENIGMAFILE&, int, short, unsigned char const*, bool)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [185](../../../source-files/185-MIDIFILE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x10033bfe0` | `MidiFileWriterClass::WriteMIDIFileSysExPacket(ENIGMAFILE&, int, emidi::MIDISysExList const&)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [185](../../../source-files/185-MIDIFILE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:185` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MidiFileWriterClass.h`.

<!-- header: global/M/MidiFileWriterClass.h -->
```cpp
// Draft header for `MidiFileWriterClass`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class MidiFileWriterClass {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses
    int32_t field_0x0004;  // +0x4, 4 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    uint8_t unknown_0x0010[24];
    int16_t field_0x0028;  // +0x28, 2 bytes, observed accesses
    // Methods.
    unknown_return_t AddBookmarksAtMeasure(ENIGMAFILE& a1, short a2, int a3);
    unknown_return_t CreateBookmarkTable();
    // MidiFileWriterClass::CreateMIDIFileTrack(ENIGMAFILE&, eplay::PLAYFILE&, MidiFileType, TrackListElement const&, short, short, short, short, WRITEMIDITYPE, bool, bool, FinVector<MIDICHANNELSTATE>&): not declared because `FinVector` is used with inconsistent template arguments.
    // MidiFileWriterClass::LoadPlaybackTrackList(eplay::PLAYFILE&, FinVector<TrackListElement>&): not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t UpdateMIDIFileTrackHeader(ENIGMAFILE& a1, int a2);
    unknown_return_t WriteMIDIFileFinPatchPackets(ENIGMAFILE& a1, int a2, short a3, FIN_PATCH const* a4);
    // MidiFileWriterClass::WriteMIDIFileHeader(ENIGMAFILE&, eplay::PLAYFILE&, short, FinVector<TrackListElement>&): not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t WriteMIDIFileMeasPacket(ENIGMAFILE& a1, int a2, short a3, TrackListElement const& a4, bool& a5, bool a6);
    unknown_return_t WriteMIDIFilePacket(ENIGMAFILE& a1, int a2, short a3, unsigned char const* a4, bool a5);
    unknown_return_t WriteMIDIFileSysExPacket(ENIGMAFILE& a1, int a2, emidi::MIDISysExList const& a3);
    unknown_return_t WriteMIDIFileTempoPacket(ENIGMAFILE& a1, int a2);
    unknown_return_t WriteMIDIFileTextMetaEventPacket(ENIGMAFILE& a1, int a2, unsigned char a3, char const* a4, bool a5);
    unknown_return_t WriteMIDIFileTrackHeader(ENIGMAFILE& a1, int& a2);
    // MidiFileWriterClass::WriteMidiFileTrack(ENIGMAFILE&, eplay::PLAYFILE&, MidiFileType, short, FinVector<TrackListElement> const&, short, short, short, short, WRITEMIDITYPE, bool, bool, FinVector<MIDICHANNELSTATE>&): not declared because `FinVector` is used with inconsistent template arguments.
    // MidiFileWriterClass::midiDISK(ENIGMAFILE&, eplay::PLAYFILE&, MidiFileType, short, short, short, short, WRITEMIDITYPE, bool, bool, FinVector<MIDICHANNELSTATE>&): not declared because `FinVector` is used with inconsistent template arguments.
    // MidiFileWriterClass::send_midiPacket(ENIGMAFILE&, eplay::PLAYPACKET const&, short, TrackListElement const&, bool, FinVector<MIDICHANNELSTATE>&, WRITEMIDITYPE): not declared because `FinVector` is used with inconsistent template arguments.
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(MidiFileWriterClass, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(MidiFileWriterClass, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(MidiFileWriterClass, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(MidiFileWriterClass, field_0x0028) == 0x28, "");
#pragma clang diagnostic pop
```
