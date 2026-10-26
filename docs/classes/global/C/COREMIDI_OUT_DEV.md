# `COREMIDI_OUT_DEV`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 2,104 bytes (allocation) | `operator new(2104)` before its constructor |
| Polymorphic | yes: vtable `0x1028cd968`, 10 slots in its first group | decoded vtable |
| Base classes | `MIDI_OUT_DEV` (public) | typeinfo |
| Functions | 6 in 1 file range | [13](../../../source-files/013-MusicWindowController.mm.md) (6) |
| Declared in the header | 6 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `COREMIDI_OUT_DEV::~COREMIDI_OUT_DEV()` | [13](../../../source-files/013-MusicWindowController.mm.md) |
| 1 | function `COREMIDI_OUT_DEV::~COREMIDI_OUT_DEV()` | [13](../../../source-files/013-MusicWindowController.mm.md) |
| 2 | function `MIDI_DEV::GetMIDISystemID() const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 3 | function `MIDI_OUT_DEV::GetType()` | [13](../../../source-files/013-MusicWindowController.mm.md) |
| 4 | function `COREMIDI_OUT_DEV::CheckConnection()` | [13](../../../source-files/013-MusicWindowController.mm.md) |
| 5 | function `COREMIDI_OUT_DEV::TransmitPacketToOS(emidi::MIDIPACKET const&)` | [13](../../../source-files/013-MusicWindowController.mm.md) |
| 6 | function `MIDI_OUT_DEV::LogKeyEvent(emidi::MIDIPACKET const&)` | [69](../../../source-files/069-MDOUTDEV.CPP.md) |
| 7 | function `MIDI_OUT_DEV::TurnOffAllNotes()` | [69](../../../source-files/069-MDOUTDEV.CPP.md) |
| 8 | function `MIDI_OUT_DEV::TurnOffLoggedNotes()` | [69](../../../source-files/069-MDOUTDEV.CPP.md) |
| 9 | function `MIDI_OUT_DEV::SendNoteOffChannelMsg(bool)` | [69](../../../source-files/069-MDOUTDEV.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100024b14` | `COREMIDI_OUT_DEV::COREMIDI_OUT_DEV()` | constructor | none | none | [13](../../../source-files/013-MusicWindowController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:13` |
| `0x100024b44` | `COREMIDI_OUT_DEV::~COREMIDI_OUT_DEV()` | destructor | none | none | [13](../../../source-files/013-MusicWindowController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:13` |
| `0x100024b5c` | `COREMIDI_OUT_DEV::ICOREMIDI_OUT_DEV(COREMIDI_OUT_INIT_INFO*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [13](../../../source-files/013-MusicWindowController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:13` |
| `0x100024bec` | `COREMIDI_OUT_DEV::CheckConnection()` | method | `unknown_return_t` **slot** | none | [13](../../../source-files/013-MusicWindowController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:13` |
| `0x100024c70` | `COREMIDI_OUT_DEV::EnigmaPacketToCoreMIDI(emidi::MIDIPACKET const&, MIDIPacket*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [13](../../../source-files/013-MusicWindowController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:13` |
| `0x100024cfc` | `COREMIDI_OUT_DEV::TransmitPacketToOS(emidi::MIDIPACKET const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [13](../../../source-files/013-MusicWindowController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:13` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/C/COREMIDI_OUT_DEV.h`.

<!-- header: global/C/COREMIDI_OUT_DEV.h -->
```cpp
// Draft header for `COREMIDI_OUT_DEV`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/M/MIDI_OUT_DEV.h"

#pragma pack(push, 1)
class COREMIDI_OUT_DEV : public MIDI_OUT_DEV {
public:
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~COREMIDI_OUT_DEV();  // slot 0
    virtual unknown_return_t CheckConnection();  // slot 4
    virtual unknown_return_t TransmitPacketToOS(emidi::MIDIPACKET const& a1);  // slot 5
    // Constructors and destructor.
    COREMIDI_OUT_DEV();
    // Methods.
    unknown_return_t EnigmaPacketToCoreMIDI(emidi::MIDIPACKET const& a1, MIDIPacket* a2);
    unknown_return_t ICOREMIDI_OUT_DEV(COREMIDI_OUT_INIT_INFO* a1);
};
#pragma pack(pop)
```
