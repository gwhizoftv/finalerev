# `CM_SYS`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 6, destructor 3, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 296 bytes (allocation) | `operator new(296)` before its constructor |
| Polymorphic | yes: vtable `0x1028d09d0`, 7 slots in its first group | decoded vtable |
| Base classes | `MIDI_SYS` (public) | typeinfo |
| Functions | 8 in 1 file range | [38](../../../source-files/038-CMSYS.cpp.md) (8) |
| Declared in the header | 8 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `CM_SYS::~CM_SYS()` | [38](../../../source-files/038-CMSYS.cpp.md) |
| 1 | function `CM_SYS::~CM_SYS()` | [38](../../../source-files/038-CMSYS.cpp.md) |
| 2 | function `MIDI_SYS::ResetOutputState()` | [24](../../../source-files/024-MDSYS.CPP.md) |
| 3 | function `MIDI_SYS::Engage()` | [24](../../../source-files/024-MDSYS.CPP.md) |
| 4 | function `MIDI_SYS::Disengage()` | [24](../../../source-files/024-MDSYS.CPP.md) |
| 5 | function `MIDI_SYS::OKToSend()` | [24](../../../source-files/024-MDSYS.CPP.md) |
| 6 | function `CM_SYS::CheckDeviceConnections(CHECKDEVICE_ALERT_TYPE)` | [38](../../../source-files/038-CMSYS.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1000b3c48` | `CM_SYS::CM_SYS()` | constructor | none | none | [38](../../../source-files/038-CMSYS.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b3c74` | `CM_SYS::~CM_SYS()` | destructor | none | none | [38](../../../source-files/038-CMSYS.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b3cec` | `CM_SYS::ICM_SYS()` | method | `unknown_return_t` **slot** | none | [38](../../../source-files/038-CMSYS.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b3d9c` | `CM_SYS::AddDevices(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [38](../../../source-files/038-CMSYS.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b3e98` | `CM_SYS::ResetInputDevices()` | method | `unknown_return_t` **slot** | none | [38](../../../source-files/038-CMSYS.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b3f14` | `CM_SYS::AddDeviceFromPref(MIDI_PREF_DEV_INFO*, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [38](../../../source-files/038-CMSYS.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b42a0` | `CM_SYS::ReceiveCoreMIDIPacket(MIDIPacketList const*, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [38](../../../source-files/038-CMSYS.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b6344` | `CM_SYS::CheckDeviceConnections(CHECKDEVICE_ALERT_TYPE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [38](../../../source-files/038-CMSYS.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:38` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/C/CM_SYS.h`.

<!-- header: global/C/CM_SYS.h -->
```cpp
// Draft header for `CM_SYS`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/M/MIDI_SYS.h"

#pragma pack(push, 1)
class CM_SYS : public MIDI_SYS {
public:
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~CM_SYS();  // slot 0
    virtual unknown_return_t CheckDeviceConnections(CHECKDEVICE_ALERT_TYPE a1);  // slot 6
    // Constructors and destructor.
    CM_SYS();
    // Methods.
    unknown_return_t AddDeviceFromPref(MIDI_PREF_DEV_INFO* a1, bool a2);
    unknown_return_t AddDevices(bool a1);
    unknown_return_t ICM_SYS();
    unknown_return_t ReceiveCoreMIDIPacket(MIDIPacketList const* a1, void* a2);
    unknown_return_t ResetInputDevices();
};
#pragma pack(pop)
```
