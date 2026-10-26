# `INTERNALSOUND_OUT_DEV`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 7, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028cd118`, 19 slots in its first group | decoded vtable |
| Base classes | `VIRTUAL_OUT_DEV` (public) | typeinfo |
| Functions | 8 in 1 file range | [4](../../../source-files/004-InternalSound.cpp.md) (8) |
| Declared in the header | 8 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `INTERNALSOUND_OUT_DEV::~INTERNALSOUND_OUT_DEV()` | [4](../../../source-files/004-InternalSound.cpp.md) |
| 1 | function `INTERNALSOUND_OUT_DEV::~INTERNALSOUND_OUT_DEV()` | [4](../../../source-files/004-InternalSound.cpp.md) |
| 2 | function `MIDI_DEV::GetMIDISystemID() const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 3 | function `INTERNALSOUND_OUT_DEV::GetType()` | [4](../../../source-files/004-InternalSound.cpp.md) |
| 4 | function `MIDI_DEV::CheckConnection()` | [4](../../../source-files/004-InternalSound.cpp.md) |
| 5 | external `___cxa_pure_virtual` |  |
| 6 | function `INTERNALSOUND_OUT_DEV::LogKeyEvent(emidi::MIDIPACKET const&)` | [4](../../../source-files/004-InternalSound.cpp.md) |
| 7 | function `INTERNALSOUND_OUT_DEV::TurnOffAllNotes()` | [4](../../../source-files/004-InternalSound.cpp.md) |
| 8 | function `INTERNALSOUND_OUT_DEV::TurnOffLoggedNotes()` | [4](../../../source-files/004-InternalSound.cpp.md) |
| 9 | function `INTERNALSOUND_OUT_DEV::SendNoteOffChannelMsg(bool)` | [4](../../../source-files/004-InternalSound.cpp.md) |
| 10 | function `INTERNALSOUND_OUT_DEV::IsSoftSynth()` | [4](../../../source-files/004-InternalSound.cpp.md) |
| 11 | external `___cxa_pure_virtual` |  |
| 12 | external `___cxa_pure_virtual` |  |
| 13 | external `___cxa_pure_virtual` |  |
| 14 | external `___cxa_pure_virtual` |  |
| 15 | external `___cxa_pure_virtual` |  |
| 16 | function `INTERNALSOUND_OUT_DEV::SetPatches(MIDICHANNELSTATE const*, bool const*)` | [4](../../../source-files/004-InternalSound.cpp.md) |
| 17 | external `___cxa_pure_virtual` |  |
| 18 | external `___cxa_pure_virtual` |  |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1000131d8` | `INTERNALSOUND_OUT_DEV::~INTERNALSOUND_OUT_DEV()` | destructor | none | none | [4](../../../source-files/004-InternalSound.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x1000131e0` | `INTERNALSOUND_OUT_DEV::LogKeyEvent(emidi::MIDIPACKET const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [4](../../../source-files/004-InternalSound.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x100013238` | `INTERNALSOUND_OUT_DEV::TurnOffAllNotes()` | method | `unknown_return_t` **slot** | none | [4](../../../source-files/004-InternalSound.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x1000132b4` | `INTERNALSOUND_OUT_DEV::TurnOffLoggedNotes()` | method | `unknown_return_t` **slot** | none | [4](../../../source-files/004-InternalSound.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x100013354` | `INTERNALSOUND_OUT_DEV::SendNoteOffChannelMsg(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [4](../../../source-files/004-InternalSound.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x100013460` | `INTERNALSOUND_OUT_DEV::SetPatches(MIDICHANNELSTATE const*, bool const*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [4](../../../source-files/004-InternalSound.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x10001393c` | `INTERNALSOUND_OUT_DEV::GetType()` | method | `unknown_return_t` **slot** | none | [4](../../../source-files/004-InternalSound.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x10001394c` | `INTERNALSOUND_OUT_DEV::IsSoftSynth()` | method | `unknown_return_t` **slot** | none | [4](../../../source-files/004-InternalSound.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:4` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/I/INTERNALSOUND_OUT_DEV.h`.

<!-- header: global/I/INTERNALSOUND_OUT_DEV.h -->
```cpp
// Draft header for `INTERNALSOUND_OUT_DEV`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/V/VIRTUAL_OUT_DEV.h"

#pragma pack(push, 1)
class INTERNALSOUND_OUT_DEV : public VIRTUAL_OUT_DEV {
public:
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~INTERNALSOUND_OUT_DEV();  // slot 0
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `MIDI_DEV::GetMIDISystemID() const`
    virtual unknown_return_t GetType();  // slot 3
    virtual unknown_return_t vslot_4();  // slot 4: code shared with `MIDI_DEV::CheckConnection()`
    virtual unknown_return_t pure_slot_5() = 0;  // slot 5: pure virtual, name not recorded
    virtual unknown_return_t LogKeyEvent(emidi::MIDIPACKET const& a1);  // slot 6
    virtual unknown_return_t TurnOffAllNotes();  // slot 7
    virtual unknown_return_t TurnOffLoggedNotes();  // slot 8
    virtual unknown_return_t SendNoteOffChannelMsg(bool a1);  // slot 9
    virtual unknown_return_t IsSoftSynth();  // slot 10
    virtual unknown_return_t pure_slot_11() = 0;  // slot 11: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_12() = 0;  // slot 12: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_13() = 0;  // slot 13: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_14() = 0;  // slot 14: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_15() = 0;  // slot 15: pure virtual, name not recorded
    virtual unknown_return_t SetPatches(MIDICHANNELSTATE const* a1, bool const* a2);  // slot 16
    virtual unknown_return_t pure_slot_17() = 0;  // slot 17: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_18() = 0;  // slot 18: pure virtual, name not recorded
};
#pragma pack(pop)
```
