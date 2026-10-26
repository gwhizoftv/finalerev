# `MIDI_NONE_SYS`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 3, method 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028d0a18`, 7 slots in its first group | decoded vtable |
| Base classes | `MIDI_SYS` (public) | typeinfo |
| Functions | 2 in 1 file range | [38](../../../source-files/038-CMSYS.cpp.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `MIDI_NONE_SYS::~MIDI_NONE_SYS()` | [38](../../../source-files/038-CMSYS.cpp.md) |
| 1 | function `MIDI_NONE_SYS::~MIDI_NONE_SYS()` | [38](../../../source-files/038-CMSYS.cpp.md) |
| 2 | function `MIDI_SYS::ResetOutputState()` | [24](../../../source-files/024-MDSYS.CPP.md) |
| 3 | function `MIDI_SYS::Engage()` | [24](../../../source-files/024-MDSYS.CPP.md) |
| 4 | function `MIDI_SYS::Disengage()` | [24](../../../source-files/024-MDSYS.CPP.md) |
| 5 | function `MIDI_SYS::OKToSend()` | [24](../../../source-files/024-MDSYS.CPP.md) |
| 6 | function `MIDI_SYS::CheckDeviceConnections(CHECKDEVICE_ALERT_TYPE)` | [24](../../../source-files/024-MDSYS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1000b66e0` | `MIDI_NONE_SYS::~MIDI_NONE_SYS()` | destructor | none | none | [38](../../../source-files/038-CMSYS.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:38` |
| `0x1000b673c` | `MIDI_NONE_SYS::IMIDI_NONE_SYS()` | method | `unknown_return_t` **slot** | none | [38](../../../source-files/038-CMSYS.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:38` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MIDI_NONE_SYS.h`.

<!-- header: global/M/MIDI_NONE_SYS.h -->
```cpp
// Draft header for `MIDI_NONE_SYS`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/M/MIDI_SYS.h"

#pragma pack(push, 1)
class MIDI_NONE_SYS : public MIDI_SYS {
public:
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~MIDI_NONE_SYS();  // slot 0
    // Methods.
    unknown_return_t IMIDI_NONE_SYS();
};
#pragma pack(pop)
```
