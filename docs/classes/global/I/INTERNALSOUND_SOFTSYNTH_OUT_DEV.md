# `INTERNALSOUND_SOFTSYNTH_OUT_DEV`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 10, destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 16,440 bytes (allocation) | `operator new(16440)` before its constructor |
| Polymorphic | yes: vtable `0x1028cd1c0`, 19 slots in its first group | decoded vtable |
| Base classes | `INTERNALSOUND_OUT_DEV` (public, offset 0); `SOFTSYNTH_DEV` (public, offset 16424) | typeinfo |
| Functions | 12 in 1 file range | [4](../../../source-files/004-InternalSound.cpp.md) (12) |
| Declared in the header | 12 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `INTERNALSOUND_SOFTSYNTH_OUT_DEV::~INTERNALSOUND_SOFTSYNTH_OUT_DEV()` | [4](../../../source-files/004-InternalSound.cpp.md) |
| 1 | function `INTERNALSOUND_SOFTSYNTH_OUT_DEV::~INTERNALSOUND_SOFTSYNTH_OUT_DEV()` | [4](../../../source-files/004-InternalSound.cpp.md) |
| 2 | function `MIDI_DEV::GetMIDISystemID() const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 3 | function `INTERNALSOUND_OUT_DEV::GetType()` | [4](../../../source-files/004-InternalSound.cpp.md) |
| 4 | function `MIDI_DEV::CheckConnection()` | [4](../../../source-files/004-InternalSound.cpp.md) |
| 5 | function `INTERNALSOUND_SOFTSYNTH_OUT_DEV::TransmitPacketToOS(emidi::MIDIPACKET const&)` | [4](../../../source-files/004-InternalSound.cpp.md) |
| 6 | function `INTERNALSOUND_OUT_DEV::LogKeyEvent(emidi::MIDIPACKET const&)` | [4](../../../source-files/004-InternalSound.cpp.md) |
| 7 | function `INTERNALSOUND_OUT_DEV::TurnOffAllNotes()` | [4](../../../source-files/004-InternalSound.cpp.md) |
| 8 | function `INTERNALSOUND_OUT_DEV::TurnOffLoggedNotes()` | [4](../../../source-files/004-InternalSound.cpp.md) |
| 9 | function `INTERNALSOUND_OUT_DEV::SendNoteOffChannelMsg(bool)` | [4](../../../source-files/004-InternalSound.cpp.md) |
| 10 | function `INTERNALSOUND_SOFTSYNTH_OUT_DEV::IsSoftSynth()` | [4](../../../source-files/004-InternalSound.cpp.md) |
| 11 | function `INTERNALSOUND_SOFTSYNTH_OUT_DEV::Alloc()` | [4](../../../source-files/004-InternalSound.cpp.md) |
| 12 | function `INTERNALSOUND_SOFTSYNTH_OUT_DEV::Free()` | [4](../../../source-files/004-InternalSound.cpp.md) |
| 13 | function `INTERNALSOUND_SOFTSYNTH_OUT_DEV::Init()` | [4](../../../source-files/004-InternalSound.cpp.md) |
| 14 | function `INTERNALSOUND_SOFTSYNTH_OUT_DEV::Exit()` | [4](../../../source-files/004-InternalSound.cpp.md) |
| 15 | function `INTERNALSOUND_SOFTSYNTH_OUT_DEV::Reset()` | [4](../../../source-files/004-InternalSound.cpp.md) |
| 16 | function `INTERNALSOUND_SOFTSYNTH_OUT_DEV::SetPatches(MIDICHANNELSTATE const*, bool const*)` | [4](../../../source-files/004-InternalSound.cpp.md) |
| 17 | function `INTERNALSOUND_SOFTSYNTH_OUT_DEV::SetPatch(long, long, bool)` | [4](../../../source-files/004-InternalSound.cpp.md) |
| 18 | function `INTERNALSOUND_SOFTSYNTH_OUT_DEV::SetPlaybackZeroTimestamp()` | [4](../../../source-files/004-InternalSound.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1000134d8` | `INTERNALSOUND_SOFTSYNTH_OUT_DEV::INTERNALSOUND_SOFTSYNTH_OUT_DEV()` | constructor | none | none | [4](../../../source-files/004-InternalSound.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x100013548` | `INTERNALSOUND_SOFTSYNTH_OUT_DEV::~INTERNALSOUND_SOFTSYNTH_OUT_DEV()` | destructor | none | none | [4](../../../source-files/004-InternalSound.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x1000135f8` | `INTERNALSOUND_SOFTSYNTH_OUT_DEV::Alloc()` | method | `unknown_return_t` **slot** | none | [4](../../../source-files/004-InternalSound.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x100013628` | `INTERNALSOUND_SOFTSYNTH_OUT_DEV::Free()` | method | `unknown_return_t` **slot** | none | [4](../../../source-files/004-InternalSound.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x100013644` | `INTERNALSOUND_SOFTSYNTH_OUT_DEV::Init()` | method | `unknown_return_t` **slot** | none | [4](../../../source-files/004-InternalSound.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x100013648` | `INTERNALSOUND_SOFTSYNTH_OUT_DEV::Exit()` | method | `unknown_return_t` **slot** | none | [4](../../../source-files/004-InternalSound.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x100013654` | `INTERNALSOUND_SOFTSYNTH_OUT_DEV::Reset()` | method | `unknown_return_t` **slot** | none | [4](../../../source-files/004-InternalSound.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x1000136d0` | `INTERNALSOUND_SOFTSYNTH_OUT_DEV::SetPatches(MIDICHANNELSTATE const*, bool const*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [4](../../../source-files/004-InternalSound.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x1000138d4` | `INTERNALSOUND_SOFTSYNTH_OUT_DEV::SetPatch(long, long, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [4](../../../source-files/004-InternalSound.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x1000138d8` | `INTERNALSOUND_SOFTSYNTH_OUT_DEV::TransmitPacketToOS(emidi::MIDIPACKET const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [4](../../../source-files/004-InternalSound.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x100013914` | `INTERNALSOUND_SOFTSYNTH_OUT_DEV::SetPlaybackZeroTimestamp()` | method | `unknown_return_t` **slot** | none | [4](../../../source-files/004-InternalSound.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x100013954` | `INTERNALSOUND_SOFTSYNTH_OUT_DEV::IsSoftSynth()` | method | `unknown_return_t` **slot** | none | [4](../../../source-files/004-InternalSound.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:4` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/I/INTERNALSOUND_SOFTSYNTH_OUT_DEV.h`.

<!-- header: global/I/INTERNALSOUND_SOFTSYNTH_OUT_DEV.h -->
```cpp
// Draft header for `INTERNALSOUND_SOFTSYNTH_OUT_DEV`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class INTERNALSOUND_SOFTSYNTH_OUT_DEV {
public:
    // Bases from typeinfo, not written here: INTERNALSOUND_OUT_DEV (public, offset 0); SOFTSYNTH_DEV (public, offset 16424).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~INTERNALSOUND_SOFTSYNTH_OUT_DEV();  // slot 0
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `MIDI_DEV::GetMIDISystemID() const`
    virtual unknown_return_t vslot_3();  // slot 3: code shared with `INTERNALSOUND_OUT_DEV::GetType()`
    virtual unknown_return_t vslot_4();  // slot 4: code shared with `MIDI_DEV::CheckConnection()`
    virtual unknown_return_t TransmitPacketToOS(emidi::MIDIPACKET const& a1);  // slot 5
    virtual unknown_return_t vslot_6();  // slot 6: code shared with `INTERNALSOUND_OUT_DEV::LogKeyEvent(emidi::MIDIPACKET const&)`
    virtual unknown_return_t vslot_7();  // slot 7: code shared with `INTERNALSOUND_OUT_DEV::TurnOffAllNotes()`
    virtual unknown_return_t vslot_8();  // slot 8: code shared with `INTERNALSOUND_OUT_DEV::TurnOffLoggedNotes()`
    virtual unknown_return_t vslot_9();  // slot 9: code shared with `INTERNALSOUND_OUT_DEV::SendNoteOffChannelMsg(bool)`
    virtual unknown_return_t IsSoftSynth();  // slot 10
    virtual unknown_return_t Alloc();  // slot 11
    virtual unknown_return_t Free();  // slot 12
    virtual unknown_return_t Init();  // slot 13
    virtual unknown_return_t Exit();  // slot 14
    virtual unknown_return_t Reset();  // slot 15
    virtual unknown_return_t SetPatches(MIDICHANNELSTATE const* a1, bool const* a2);  // slot 16
    virtual unknown_return_t SetPatch(long a1, long a2, bool a3);  // slot 17
    virtual unknown_return_t SetPlaybackZeroTimestamp();  // slot 18
    // Constructors and destructor.
    INTERNALSOUND_SOFTSYNTH_OUT_DEV();
};
#pragma pack(pop)
```
