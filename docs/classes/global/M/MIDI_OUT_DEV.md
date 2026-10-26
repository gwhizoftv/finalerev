# `MIDI_OUT_DEV`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 6, destructor 3, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028d2ac0`, 10 slots in its first group | decoded vtable |
| Base classes | `VIRTUAL_OUT_DEV` (public) | typeinfo |
| Functions | 8 in 2 file ranges | [69](../../../source-files/069-MDOUTDEV.CPP.md) (7), [13](../../../source-files/013-MusicWindowController.mm.md) (1) |
| Declared in the header | 8 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `MIDI_OUT_DEV::~MIDI_OUT_DEV()` | [69](../../../source-files/069-MDOUTDEV.CPP.md) |
| 1 | function `MIDI_OUT_DEV::~MIDI_OUT_DEV()` | [69](../../../source-files/069-MDOUTDEV.CPP.md) |
| 2 | function `MIDI_DEV::GetMIDISystemID() const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 3 | function `MIDI_OUT_DEV::GetType()` | [13](../../../source-files/013-MusicWindowController.mm.md) |
| 4 | function `MIDI_DEV::CheckConnection()` | [4](../../../source-files/004-InternalSound.cpp.md) |
| 5 | function `MIDI_OUT_DEV::TransmitPacketToOS(emidi::MIDIPACKET const&)` | [69](../../../source-files/069-MDOUTDEV.CPP.md) |
| 6 | function `MIDI_OUT_DEV::LogKeyEvent(emidi::MIDIPACKET const&)` | [69](../../../source-files/069-MDOUTDEV.CPP.md) |
| 7 | function `MIDI_OUT_DEV::TurnOffAllNotes()` | [69](../../../source-files/069-MDOUTDEV.CPP.md) |
| 8 | function `MIDI_OUT_DEV::TurnOffLoggedNotes()` | [69](../../../source-files/069-MDOUTDEV.CPP.md) |
| 9 | function `MIDI_OUT_DEV::SendNoteOffChannelMsg(bool)` | [69](../../../source-files/069-MDOUTDEV.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100024de8` | `MIDI_OUT_DEV::GetType()` | method | `unknown_return_t` **slot** | none | [13](../../../source-files/013-MusicWindowController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:13` |
| `0x100125ab8` | `MIDI_OUT_DEV::MIDI_OUT_DEV()` | constructor | none | none | [69](../../../source-files/069-MDOUTDEV.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:69` |
| `0x100125af0` | `MIDI_OUT_DEV::~MIDI_OUT_DEV()` | destructor | none | none | [69](../../../source-files/069-MDOUTDEV.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:69` |
| `0x100125b0c` | `MIDI_OUT_DEV::LogKeyEvent(emidi::MIDIPACKET const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [69](../../../source-files/069-MDOUTDEV.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:69` |
| `0x100125b64` | `MIDI_OUT_DEV::TurnOffAllNotes()` | method | `unknown_return_t` **slot** | none | [69](../../../source-files/069-MDOUTDEV.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:69` |
| `0x100125c80` | `MIDI_OUT_DEV::TurnOffLoggedNotes()` | method | `unknown_return_t` **slot** | none | [69](../../../source-files/069-MDOUTDEV.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:69` |
| `0x100125d5c` | `MIDI_OUT_DEV::SendNoteOffChannelMsg(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [69](../../../source-files/069-MDOUTDEV.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:69` |
| `0x100126298` | `MIDI_OUT_DEV::TransmitPacketToOS(emidi::MIDIPACKET const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [69](../../../source-files/069-MDOUTDEV.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:69` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MIDI_OUT_DEV.h`.

<!-- header: global/M/MIDI_OUT_DEV.h -->
```cpp
// Draft header for `MIDI_OUT_DEV`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/V/VIRTUAL_OUT_DEV.h"

#pragma pack(push, 1)
class MIDI_OUT_DEV : public VIRTUAL_OUT_DEV {
public:
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~MIDI_OUT_DEV();  // slot 0
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `MIDI_DEV::GetMIDISystemID() const`
    virtual unknown_return_t GetType();  // slot 3
    virtual unknown_return_t vslot_4();  // slot 4: code shared with `MIDI_DEV::CheckConnection()`
    virtual unknown_return_t TransmitPacketToOS(emidi::MIDIPACKET const& a1);  // slot 5
    virtual unknown_return_t LogKeyEvent(emidi::MIDIPACKET const& a1);  // slot 6
    virtual unknown_return_t TurnOffAllNotes();  // slot 7
    virtual unknown_return_t TurnOffLoggedNotes();  // slot 8
    virtual unknown_return_t SendNoteOffChannelMsg(bool a1);  // slot 9
    // Constructors and destructor.
    MIDI_OUT_DEV();
};
#pragma pack(pop)
```
