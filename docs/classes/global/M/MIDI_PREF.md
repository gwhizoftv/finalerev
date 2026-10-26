# `MIDI_PREF`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 9, destructor 3, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028ce0d8`, 10 slots in its first group | decoded vtable |
| Base classes | `FinVector<MIDI_PREF_DEV_INFO>` (public) | typeinfo |
| Functions | 11 in 1 file range | [14](../../../source-files/014-GeneralMessageBoxImpl.cpp.md) (11) |
| Declared in the header | 11 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `MIDI_PREF::~MIDI_PREF()` | [14](../../../source-files/014-GeneralMessageBoxImpl.cpp.md) |
| 1 | function `MIDI_PREF::~MIDI_PREF()` | [14](../../../source-files/014-GeneralMessageBoxImpl.cpp.md) |
| 2 | function `FinVector<MIDI_PREF_DEV_INFO>::SetSize(int)` | [14](../../../source-files/014-GeneralMessageBoxImpl.cpp.md) |
| 3 | function `MIDI_PREF::SetDefaultPref()` | [14](../../../source-files/014-GeneralMessageBoxImpl.cpp.md) |
| 4 | function `MIDI_PREF::UsePrefResource(MIDI_PREF_RES**)` | [14](../../../source-files/014-GeneralMessageBoxImpl.cpp.md) |
| 5 | function `MIDI_PREF::GetMIDISystemID() const` | [14](../../../source-files/014-GeneralMessageBoxImpl.cpp.md) |
| 6 | function `MIDI_PREF::SortDevicePrefs()` | [14](../../../source-files/014-GeneralMessageBoxImpl.cpp.md) |
| 7 | function `MIDI_PREF::CopyPrefs(MIDI_PREF const&)` | [14](../../../source-files/014-GeneralMessageBoxImpl.cpp.md) |
| 8 | function `MIDI_PREF::MergeAvailableDevices()` | [14](../../../source-files/014-GeneralMessageBoxImpl.cpp.md) |
| 9 | function `MIDI_PREF::CanStripDevice(MIDI_PREF_DEV_INFO*)` | [14](../../../source-files/014-GeneralMessageBoxImpl.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100036b14` | `MIDI_PREF::MIDI_PREF()` | constructor | none | none | [14](../../../source-files/014-GeneralMessageBoxImpl.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x100036b2c` | `MIDI_PREF::~MIDI_PREF()` | destructor | none | none | [14](../../../source-files/014-GeneralMessageBoxImpl.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x100036e9c` | `MIDI_PREF::SetDefaultPref()` | method | `unknown_return_t` **slot** | none | [14](../../../source-files/014-GeneralMessageBoxImpl.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x100036ed8` | `MIDI_PREF::UsePrefResource(MIDI_PREF_RES**)` | method | `unknown_return_t` **slot** | `a1` **slots** | [14](../../../source-files/014-GeneralMessageBoxImpl.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x1000370fc` | `MIDI_PREF::GetDevicePref(short, int, MIDI_PREF_DEV_INFO*, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [14](../../../source-files/014-GeneralMessageBoxImpl.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x1000372dc` | `MIDI_PREF::SortDevicePrefs()` | method | `unknown_return_t` **slot** | none | [14](../../../source-files/014-GeneralMessageBoxImpl.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x10003736c` | `MIDI_PREF::CopyPrefs(MIDI_PREF const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [14](../../../source-files/014-GeneralMessageBoxImpl.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x1000373b8` | `MIDI_PREF::MergeAvailableDevices()` | method | `unknown_return_t` **slot** | none | [14](../../../source-files/014-GeneralMessageBoxImpl.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x10003741c` | `MIDI_PREF::StripUnmappedDevices()` | method | `unknown_return_t` **slot** | none | [14](../../../source-files/014-GeneralMessageBoxImpl.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x10003759c` | `MIDI_PREF::GetMIDISystemID() const` | method | `unknown_return_t` **slot** | none | [14](../../../source-files/014-GeneralMessageBoxImpl.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x1000375a4` | `MIDI_PREF::CanStripDevice(MIDI_PREF_DEV_INFO*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [14](../../../source-files/014-GeneralMessageBoxImpl.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:14` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MIDI_PREF.h`.

<!-- header: global/M/MIDI_PREF.h -->
```cpp
// Draft header for `MIDI_PREF`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class MIDI_PREF {
public:
    // Bases from typeinfo, not written here: FinVector<MIDI_PREF_DEV_INFO> (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~MIDI_PREF();  // slot 0
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `FinVector<MIDI_PREF_DEV_INFO>::SetSize(int)`
    virtual unknown_return_t SetDefaultPref();  // slot 3
    virtual unknown_return_t UsePrefResource(MIDI_PREF_RES** a1);  // slot 4
    virtual unknown_return_t GetMIDISystemID() const;  // slot 5
    virtual unknown_return_t SortDevicePrefs();  // slot 6
    virtual unknown_return_t CopyPrefs(MIDI_PREF const& a1);  // slot 7
    virtual unknown_return_t MergeAvailableDevices();  // slot 8
    virtual unknown_return_t CanStripDevice(MIDI_PREF_DEV_INFO* a1);  // slot 9
    // Constructors and destructor.
    MIDI_PREF();
    // Methods.
    unknown_return_t GetDevicePref(short a1, int a2, MIDI_PREF_DEV_INFO* a3, short a4);
    unknown_return_t StripUnmappedDevices();
};
#pragma pack(pop)
```
