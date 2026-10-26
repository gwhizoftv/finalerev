# `MIDI_DEV`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 6, destructor 3, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028d21d8`, 5 slots in its first group | decoded vtable |
| Base classes | `FINOBJECT` (public) | typeinfo |
| Functions | 8 in 2 file ranges | [60](../../../source-files/060-GlobalDocState.cpp.md) (7), [4](../../../source-files/004-InternalSound.cpp.md) (1) |
| Declared in the header | 8 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `MIDI_DEV::~MIDI_DEV()` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 1 | function `MIDI_DEV::~MIDI_DEV()` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 2 | function `MIDI_DEV::GetMIDISystemID() const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 3 | function `MIDI_DEV::GetType()` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 4 | function `MIDI_DEV::CheckConnection()` | [4](../../../source-files/004-InternalSound.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100013944` | `MIDI_DEV::CheckConnection()` | method | `unknown_return_t` **slot** | none | [4](../../../source-files/004-InternalSound.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:4` |
| `0x1000fb4c4` | `MIDI_DEV::MIDI_DEV()` | constructor | none | none | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fb4ec` | `MIDI_DEV::~MIDI_DEV()` | destructor | none | none | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fb4f8` | `MIDI_DEV::GetMIDISystemID() const` | method | `unknown_return_t` **slot** | none | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fb514` | `MIDI_DEV::SetName(__CFString const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fb550` | `MIDI_DEV::CopyName()` | method | `unknown_return_t` **slot** | none | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fb55c` | `MIDI_DEV::SetName(char const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |
| `0x1000fb5a8` | `MIDI_DEV::GetType()` | method | `unknown_return_t` **slot** | none | [60](../../../source-files/060-GlobalDocState.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:60` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MIDI_DEV.h`.

<!-- header: global/M/MIDI_DEV.h -->
```cpp
// Draft header for `MIDI_DEV`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class MIDI_DEV {
public:
    // Bases from typeinfo, not written here: FINOBJECT (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~MIDI_DEV();  // slot 0
    virtual unknown_return_t GetMIDISystemID() const;  // slot 2
    virtual unknown_return_t GetType();  // slot 3
    virtual unknown_return_t CheckConnection();  // slot 4
    // Constructors and destructor.
    MIDI_DEV();
    // Methods.
    unknown_return_t CopyName();
    unknown_return_t SetName(__CFString const* a1);
    unknown_return_t SetName(char const* a1);
};
#pragma pack(pop)
```
