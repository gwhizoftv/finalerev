# `MIDI_SYS`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 24, destructor 3, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 152 bytes (allocation) | `operator new(152)` before its constructor |
| Polymorphic | yes: vtable `0x1028ceaa0`, 7 slots in its first group | decoded vtable |
| Base classes | `FINOBJECT` (public) | typeinfo |
| Functions | 26 in 2 file ranges | [24](../../../source-files/024-MDSYS.CPP.md) (25), [4](../../../source-files/004-InternalSound.cpp.md) (1) |
| Declared in the header | 26 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `MIDI_SYS::~MIDI_SYS()` | [24](../../../source-files/024-MDSYS.CPP.md) |
| 1 | function `MIDI_SYS::~MIDI_SYS()` | [24](../../../source-files/024-MDSYS.CPP.md) |
| 2 | function `MIDI_SYS::ResetOutputState()` | [24](../../../source-files/024-MDSYS.CPP.md) |
| 3 | function `MIDI_SYS::Engage()` | [24](../../../source-files/024-MDSYS.CPP.md) |
| 4 | function `MIDI_SYS::Disengage()` | [24](../../../source-files/024-MDSYS.CPP.md) |
| 5 | function `MIDI_SYS::OKToSend()` | [24](../../../source-files/024-MDSYS.CPP.md) |
| 6 | function `MIDI_SYS::CheckDeviceConnections(CHECKDEVICE_ALERT_TYPE)` | [24](../../../source-files/024-MDSYS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100012fa0` | `MIDI_SYS::GetInternalSoundDevice() const` | method | `unknown_return_t` **slot** | none | [4](../../../source-files/004-InternalSound.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x100059c00` | `MIDI_SYS::MIDI_SYS()` | constructor | none | none | [24](../../../source-files/024-MDSYS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x100059c98` | `MIDI_SYS::~MIDI_SYS()` | destructor | none | none | [24](../../../source-files/024-MDSYS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x100059d58` | `MIDI_SYS::Dispose()` | method | `unknown_return_t` **slot** | none | [24](../../../source-files/024-MDSYS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x100059dc0` | `MIDI_SYS::Deactivate()` | method | `unknown_return_t` **slot** | none | [24](../../../source-files/024-MDSYS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x100059e9c` | `MIDI_SYS::IMIDI_SYS()` | method | `unknown_return_t` **slot** | none | [24](../../../source-files/024-MDSYS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x100059f30` | `MIDI_SYS::AddUnknownDeviceFromPref(MIDI_PREF_DEV_INFO*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [24](../../../source-files/024-MDSYS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x100059f38` | `MIDI_SYS::ReceivePacket(emidi::MIDIPACKET&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [24](../../../source-files/024-MDSYS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x10005a5d8` | `MIDI_SYS::GetMIDITime()` | method | `unknown_return_t` **slot** | none | [24](../../../source-files/024-MDSYS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x10005a71c` | `MIDI_SYS::TransmitPacketNow(emidi::MIDIPACKET const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [24](../../../source-files/024-MDSYS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x10005a7d4` | `MIDI_SYS::AllNotesOff(bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [24](../../../source-files/024-MDSYS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x10005a898` | `MIDI_SYS::DoBackgroundTasks()` | method | `unknown_return_t` **slot** | none | [24](../../../source-files/024-MDSYS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x10005a958` | `MIDI_SYS::SetMIDITimer(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [24](../../../source-files/024-MDSYS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x10005a9f8` | `MIDI_SYS::StartMIDI(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [24](../../../source-files/024-MDSYS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x10005aaac` | `MIDI_SYS::Activate()` | method | `unknown_return_t` **slot** | none | [24](../../../source-files/024-MDSYS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x10005abc4` | `MIDI_SYS::StopMIDI()` | method | `unknown_return_t` **slot** | none | [24](../../../source-files/024-MDSYS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x10005ac4c` | `MIDI_SYS::Reset()` | method | `unknown_return_t` **slot** | none | [24](../../../source-files/024-MDSYS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x10005aca4` | `MIDI_SYS::GetFirstDeviceIDForVirtChan(short, short*, int*, ComplexID*, short*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [24](../../../source-files/024-MDSYS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x10005ae18` | `MIDI_SYS::GetCountOfDevicesForVirtChannel(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [24](../../../source-files/024-MDSYS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x10005aecc` | `MIDI_SYS::VirtChanMapsToDeviceID(short, int, short*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [24](../../../source-files/024-MDSYS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x10005af78` | `MIDI_SYS::GetVirtualChannel(short*, short, int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [24](../../../source-files/024-MDSYS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x10005b064` | `MIDI_SYS::ResetOutputState()` | method | `unknown_return_t` **slot** | none | [24](../../../source-files/024-MDSYS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x10005b068` | `MIDI_SYS::Engage()` | method | `unknown_return_t` **slot** | none | [24](../../../source-files/024-MDSYS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x10005b070` | `MIDI_SYS::Disengage()` | method | `unknown_return_t` **slot** | none | [24](../../../source-files/024-MDSYS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x10005b074` | `MIDI_SYS::OKToSend()` | method | `unknown_return_t` **slot** | none | [24](../../../source-files/024-MDSYS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x10005b07c` | `MIDI_SYS::CheckDeviceConnections(CHECKDEVICE_ALERT_TYPE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [24](../../../source-files/024-MDSYS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:24` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MIDI_SYS.h`.

<!-- header: global/M/MIDI_SYS.h -->
```cpp
// Draft header for `MIDI_SYS`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class MIDI_SYS {
public:
    // Bases from typeinfo, not written here: FINOBJECT (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~MIDI_SYS();  // slot 0
    virtual unknown_return_t ResetOutputState();  // slot 2
    virtual unknown_return_t Engage();  // slot 3
    virtual unknown_return_t Disengage();  // slot 4
    virtual unknown_return_t OKToSend();  // slot 5
    virtual unknown_return_t CheckDeviceConnections(CHECKDEVICE_ALERT_TYPE a1);  // slot 6
    // Constructors and destructor.
    MIDI_SYS();
    // Methods.
    unknown_return_t Activate();
    unknown_return_t AddUnknownDeviceFromPref(MIDI_PREF_DEV_INFO* a1);
    unknown_return_t AllNotesOff(bool a1, bool a2);
    unknown_return_t Deactivate();
    unknown_return_t Dispose();
    unknown_return_t DoBackgroundTasks();
    unknown_return_t GetCountOfDevicesForVirtChannel(short a1);
    unknown_return_t GetFirstDeviceIDForVirtChan(short a1, short* a2, int* a3, ComplexID* a4, short* a5);
    unknown_return_t GetInternalSoundDevice() const;
    unknown_return_t GetMIDITime();
    unknown_return_t GetVirtualChannel(short* a1, short a2, int a3, short a4);
    unknown_return_t IMIDI_SYS();
    unknown_return_t ReceivePacket(emidi::MIDIPACKET& a1);
    unknown_return_t Reset();
    unknown_return_t SetMIDITimer(int a1);
    unknown_return_t StartMIDI(bool a1);
    unknown_return_t StopMIDI();
    unknown_return_t TransmitPacketNow(emidi::MIDIPACKET const& a1);
    unknown_return_t VirtChanMapsToDeviceID(short a1, int a2, short* a3);
};
#pragma pack(pop)
```
