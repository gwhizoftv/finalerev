# `SOFTSYNTH_MIDI_PREF`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 10, constructor 3, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 48 bytes (allocation) | `operator new(48)` before its constructor |
| Polymorphic | yes: vtable `0x1028d1988`, 10 slots in its first group | decoded vtable |
| Base classes | `MIDI_PREF` (public) | typeinfo |
| Functions | 13 in 2 file ranges | [59](../../../source-files/059-FOND_UTILS.CPP.md) (12), [67](../../../source-files/067-midisetp.cpp.md) (1) |
| Declared in the header | 13 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `SOFTSYNTH_MIDI_PREF::~SOFTSYNTH_MIDI_PREF()` | [59](../../../source-files/059-FOND_UTILS.CPP.md) |
| 1 | function `SOFTSYNTH_MIDI_PREF::~SOFTSYNTH_MIDI_PREF()` | [59](../../../source-files/059-FOND_UTILS.CPP.md) |
| 2 | function `FinVector<MIDI_PREF_DEV_INFO>::SetSize(int)` | [14](../../../source-files/014-GeneralMessageBoxImpl.cpp.md) |
| 3 | function `SOFTSYNTH_MIDI_PREF::SetDefaultPref()` | [59](../../../source-files/059-FOND_UTILS.CPP.md) |
| 4 | function `SOFTSYNTH_MIDI_PREF::UsePrefResource(MIDI_PREF_RES**)` | [59](../../../source-files/059-FOND_UTILS.CPP.md) |
| 5 | function `SOFTSYNTH_MIDI_PREF::GetMIDISystemID() const` | [59](../../../source-files/059-FOND_UTILS.CPP.md) |
| 6 | function `MIDI_PREF::SortDevicePrefs()` | [14](../../../source-files/014-GeneralMessageBoxImpl.cpp.md) |
| 7 | function `SOFTSYNTH_MIDI_PREF::CopyPrefs(MIDI_PREF const&)` | [59](../../../source-files/059-FOND_UTILS.CPP.md) |
| 8 | function `SOFTSYNTH_MIDI_PREF::MergeAvailableDevices()` | [59](../../../source-files/059-FOND_UTILS.CPP.md) |
| 9 | function `SOFTSYNTH_MIDI_PREF::CanStripDevice(MIDI_PREF_DEV_INFO*)` | [59](../../../source-files/059-FOND_UTILS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1000f2608` | `SOFTSYNTH_MIDI_PREF::GetOutputSourceName(FinString&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [59](../../../source-files/059-FOND_UTILS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f26a0` | `SOFTSYNTH_MIDI_PREF::SetOutputSourceName(char const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [59](../../../source-files/059-FOND_UTILS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f2750` | `SOFTSYNTH_MIDI_PREF::SOFTSYNTH_MIDI_PREF()` | constructor | none | none | [59](../../../source-files/059-FOND_UTILS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f2774` | `SOFTSYNTH_MIDI_PREF::SOFTSYNTH_MIDI_PREF(SOFTSYNTH_MIDI_PREF const&)` | constructor | none | `a1` **slots** | [59](../../../source-files/059-FOND_UTILS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f27d4` | `SOFTSYNTH_MIDI_PREF::~SOFTSYNTH_MIDI_PREF()` | destructor | none | none | [59](../../../source-files/059-FOND_UTILS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f27ec` | `SOFTSYNTH_MIDI_PREF::ISOFTSYNTH_MIDI_PREF()` | method | `unknown_return_t` **slot** | none | [59](../../../source-files/059-FOND_UTILS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f27f8` | `SOFTSYNTH_MIDI_PREF::SetDefaultPref()` | method | `unknown_return_t` **slot** | none | [59](../../../source-files/059-FOND_UTILS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f2a3c` | `SOFTSYNTH_MIDI_PREF::MergeAvailableDevices()` | method | `unknown_return_t` **slot** | none | [59](../../../source-files/059-FOND_UTILS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f2b50` | `SOFTSYNTH_MIDI_PREF::CanStripDevice(MIDI_PREF_DEV_INFO*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [59](../../../source-files/059-FOND_UTILS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f2b7c` | `SOFTSYNTH_MIDI_PREF::UsePrefResource(MIDI_PREF_RES**)` | method | `unknown_return_t` **slot** | `a1` **slots** | [59](../../../source-files/059-FOND_UTILS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f2bb4` | `SOFTSYNTH_MIDI_PREF::CopyPrefs(MIDI_PREF const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [59](../../../source-files/059-FOND_UTILS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1000f2be0` | `SOFTSYNTH_MIDI_PREF::GetMIDISystemID() const` | method | `unknown_return_t` **slot** | none | [59](../../../source-files/059-FOND_UTILS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:59` |
| `0x1001206dc` | `SOFTSYNTH_MIDI_PREF::UpdateOutputSource()` | method | `unknown_return_t` **slot** | none | [67](../../../source-files/067-midisetp.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:67` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/SOFTSYNTH_MIDI_PREF.h`.

<!-- header: global/S/SOFTSYNTH_MIDI_PREF.h -->
```cpp
// Draft header for `SOFTSYNTH_MIDI_PREF`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/M/MIDI_PREF.h"

#pragma pack(push, 1)
class SOFTSYNTH_MIDI_PREF : public MIDI_PREF {
public:
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~SOFTSYNTH_MIDI_PREF();  // slot 0
    virtual unknown_return_t SetDefaultPref();  // slot 3
    virtual unknown_return_t UsePrefResource(MIDI_PREF_RES** a1);  // slot 4
    virtual unknown_return_t GetMIDISystemID() const;  // slot 5
    virtual unknown_return_t CopyPrefs(MIDI_PREF const& a1);  // slot 7
    virtual unknown_return_t MergeAvailableDevices();  // slot 8
    virtual unknown_return_t CanStripDevice(MIDI_PREF_DEV_INFO* a1);  // slot 9
    // Constructors and destructor.
    SOFTSYNTH_MIDI_PREF();
    SOFTSYNTH_MIDI_PREF(SOFTSYNTH_MIDI_PREF const& a1);
    // Methods.
    unknown_return_t GetOutputSourceName(FinString& a1);
    unknown_return_t ISOFTSYNTH_MIDI_PREF();
    unknown_return_t SetOutputSourceName(char const* a1);
    unknown_return_t UpdateOutputSource();
};
#pragma pack(pop)
```
