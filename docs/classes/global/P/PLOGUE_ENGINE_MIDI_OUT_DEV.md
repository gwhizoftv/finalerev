# `PLOGUE_ENGINE_MIDI_OUT_DEV`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 5, destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 2,088 bytes (allocation) | `operator new(2088)` before its constructor |
| Polymorphic | yes: vtable `0x1028e2bd0`, 10 slots in its first group | decoded vtable |
| Base classes | `MIDI_OUT_DEV` (public) | typeinfo |
| Functions | 7 in 1 file range | [186](../../../source-files/186-PlogueEngineMidiOutDevice.cpp.md) (7) |
| Declared in the header | 7 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `PLOGUE_ENGINE_MIDI_OUT_DEV::~PLOGUE_ENGINE_MIDI_OUT_DEV()` | [186](../../../source-files/186-PlogueEngineMidiOutDevice.cpp.md) |
| 1 | function `PLOGUE_ENGINE_MIDI_OUT_DEV::~PLOGUE_ENGINE_MIDI_OUT_DEV()` | [186](../../../source-files/186-PlogueEngineMidiOutDevice.cpp.md) |
| 2 | function `MIDI_DEV::GetMIDISystemID() const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 3 | function `MIDI_OUT_DEV::GetType()` | [13](../../../source-files/013-MusicWindowController.mm.md) |
| 4 | function `MIDI_DEV::CheckConnection()` | [4](../../../source-files/004-InternalSound.cpp.md) |
| 5 | function `PLOGUE_ENGINE_MIDI_OUT_DEV::TransmitPacketToOS(emidi::MIDIPACKET const&)` | [186](../../../source-files/186-PlogueEngineMidiOutDevice.cpp.md) |
| 6 | function `MIDI_OUT_DEV::LogKeyEvent(emidi::MIDIPACKET const&)` | [69](../../../source-files/069-MDOUTDEV.CPP.md) |
| 7 | function `PLOGUE_ENGINE_MIDI_OUT_DEV::TurnOffAllNotes()` | [186](../../../source-files/186-PlogueEngineMidiOutDevice.cpp.md) |
| 8 | function `PLOGUE_ENGINE_MIDI_OUT_DEV::TurnOffLoggedNotes()` | [186](../../../source-files/186-PlogueEngineMidiOutDevice.cpp.md) |
| 9 | function `MIDI_OUT_DEV::SendNoteOffChannelMsg(bool)` | [69](../../../source-files/069-MDOUTDEV.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10033e69c` | `PLOGUE_ENGINE_MIDI_OUT_DEV::PLOGUE_ENGINE_MIDI_OUT_DEV()` | constructor | none | none | [186](../../../source-files/186-PlogueEngineMidiOutDevice.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:186` |
| `0x10033e6bc` | `PLOGUE_ENGINE_MIDI_OUT_DEV::~PLOGUE_ENGINE_MIDI_OUT_DEV()` | destructor | none | none | [186](../../../source-files/186-PlogueEngineMidiOutDevice.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:186` |
| `0x10033e6d4` | `PLOGUE_ENGINE_MIDI_OUT_DEV::TransmitPacketToOS(emidi::MIDIPACKET const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [186](../../../source-files/186-PlogueEngineMidiOutDevice.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:186` |
| `0x10033e6f0` | `PLOGUE_ENGINE_MIDI_OUT_DEV::Engage()` | method | `unknown_return_t` **slot** | none | [186](../../../source-files/186-PlogueEngineMidiOutDevice.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:186` |
| `0x10033e6f8` | `PLOGUE_ENGINE_MIDI_OUT_DEV::Disengage()` | method | `unknown_return_t` **slot** | none | [186](../../../source-files/186-PlogueEngineMidiOutDevice.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:186` |
| `0x10033e6fc` | `PLOGUE_ENGINE_MIDI_OUT_DEV::TurnOffAllNotes()` | method | `unknown_return_t` **slot** | none | [186](../../../source-files/186-PlogueEngineMidiOutDevice.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:186` |
| `0x10033e710` | `PLOGUE_ENGINE_MIDI_OUT_DEV::TurnOffLoggedNotes()` | method | `unknown_return_t` **slot** | none | [186](../../../source-files/186-PlogueEngineMidiOutDevice.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:186` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/P/PLOGUE_ENGINE_MIDI_OUT_DEV.h`.

<!-- header: global/P/PLOGUE_ENGINE_MIDI_OUT_DEV.h -->
```cpp
// Draft header for `PLOGUE_ENGINE_MIDI_OUT_DEV`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/M/MIDI_OUT_DEV.h"

#pragma pack(push, 1)
class PLOGUE_ENGINE_MIDI_OUT_DEV : public MIDI_OUT_DEV {
public:
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~PLOGUE_ENGINE_MIDI_OUT_DEV();  // slot 0
    virtual unknown_return_t TransmitPacketToOS(emidi::MIDIPACKET const& a1);  // slot 5
    virtual unknown_return_t TurnOffAllNotes();  // slot 7
    virtual unknown_return_t TurnOffLoggedNotes();  // slot 8
    // Constructors and destructor.
    PLOGUE_ENGINE_MIDI_OUT_DEV();
    // Methods.
    unknown_return_t Disengage();
    unknown_return_t Engage();
};
#pragma pack(pop)
```
