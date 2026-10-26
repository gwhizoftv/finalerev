# `CM_PREF`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 7, constructor 3, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 40 bytes (allocation) | `operator new(40)` before its constructor |
| Polymorphic | yes: vtable `0x1028d2a48`, 10 slots in its first group | decoded vtable |
| Base classes | `MIDI_PREF` (public) | typeinfo |
| Functions | 10 in 1 file range | [68](../../../source-files/068-GRAPHICS.CPP.md) (10) |
| Declared in the header | 10 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `CM_PREF::~CM_PREF()` | [68](../../../source-files/068-GRAPHICS.CPP.md) |
| 1 | function `CM_PREF::~CM_PREF()` | [68](../../../source-files/068-GRAPHICS.CPP.md) |
| 2 | function `FinVector<MIDI_PREF_DEV_INFO>::SetSize(int)` | [14](../../../source-files/014-GeneralMessageBoxImpl.cpp.md) |
| 3 | function `MIDI_PREF::SetDefaultPref()` | [14](../../../source-files/014-GeneralMessageBoxImpl.cpp.md) |
| 4 | function `CM_PREF::UsePrefResource(MIDI_PREF_RES**)` | [68](../../../source-files/068-GRAPHICS.CPP.md) |
| 5 | function `CM_PREF::GetMIDISystemID() const` | [68](../../../source-files/068-GRAPHICS.CPP.md) |
| 6 | function `MIDI_PREF::SortDevicePrefs()` | [14](../../../source-files/014-GeneralMessageBoxImpl.cpp.md) |
| 7 | function `CM_PREF::CopyPrefs(MIDI_PREF const&)` | [68](../../../source-files/068-GRAPHICS.CPP.md) |
| 8 | function `CM_PREF::MergeAvailableDevices()` | [68](../../../source-files/068-GRAPHICS.CPP.md) |
| 9 | function `CM_PREF::CanStripDevice(MIDI_PREF_DEV_INFO*)` | [68](../../../source-files/068-GRAPHICS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10012400c` | `CM_PREF::CM_PREF()` | constructor | none | none | [68](../../../source-files/068-GRAPHICS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x10012402c` | `CM_PREF::CM_PREF(CM_PREF const&)` | constructor | none | `a1` **slots** | [68](../../../source-files/068-GRAPHICS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x100124088` | `CM_PREF::~CM_PREF()` | destructor | none | none | [68](../../../source-files/068-GRAPHICS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x1001240a0` | `CM_PREF::MergeAvailableDevices()` | method | `unknown_return_t` **slot** | none | [68](../../../source-files/068-GRAPHICS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x1001241c8` | `CM_PREF::MergeAvailableDevice(CAMIDIEndpoints::EndpointInfo&, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [68](../../../source-files/068-GRAPHICS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x100124690` | `CM_PREF::AddDevicePrefFromEndpointInfo(CAMIDIEndpoints::EndpointInfo&, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [68](../../../source-files/068-GRAPHICS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x100124810` | `CM_PREF::CanStripDevice(MIDI_PREF_DEV_INFO*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [68](../../../source-files/068-GRAPHICS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x100124870` | `CM_PREF::UsePrefResource(MIDI_PREF_RES**)` | method | `unknown_return_t` **slot** | `a1` **slots** | [68](../../../source-files/068-GRAPHICS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x1001248a8` | `CM_PREF::CopyPrefs(MIDI_PREF const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [68](../../../source-files/068-GRAPHICS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:68` |
| `0x1001248d4` | `CM_PREF::GetMIDISystemID() const` | method | `unknown_return_t` **slot** | none | [68](../../../source-files/068-GRAPHICS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:68` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/C/CM_PREF.h`.

<!-- header: global/C/CM_PREF.h -->
```cpp
// Draft header for `CM_PREF`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/C/CAMIDIEndpoints.h"
#include "global/M/MIDI_PREF.h"

#pragma pack(push, 1)
class CM_PREF : public MIDI_PREF {
public:
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~CM_PREF();  // slot 0
    virtual unknown_return_t UsePrefResource(MIDI_PREF_RES** a1);  // slot 4
    virtual unknown_return_t GetMIDISystemID() const;  // slot 5
    virtual unknown_return_t CopyPrefs(MIDI_PREF const& a1);  // slot 7
    virtual unknown_return_t MergeAvailableDevices();  // slot 8
    virtual unknown_return_t CanStripDevice(MIDI_PREF_DEV_INFO* a1);  // slot 9
    // Constructors and destructor.
    CM_PREF();
    CM_PREF(CM_PREF const& a1);
    // Methods.
    unknown_return_t AddDevicePrefFromEndpointInfo(CAMIDIEndpoints::EndpointInfo& a1, short a2);
    unknown_return_t MergeAvailableDevice(CAMIDIEndpoints::EndpointInfo& a1, short a2);
};
#pragma pack(pop)
```
