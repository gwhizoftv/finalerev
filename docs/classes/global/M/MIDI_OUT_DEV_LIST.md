# `MIDI_OUT_DEV_LIST`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2, method 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028ceb10`, 4 slots in its first group | decoded vtable |
| Base classes | `MIDI_DEV_LIST` (public) | typeinfo |
| Functions | 3 in 2 file ranges | [32](../../../source-files/032-UDOCUMENT.CPP.md) (2), [24](../../../source-files/024-MDSYS.CPP.md) (1) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `MIDI_OUT_DEV_LIST::~MIDI_OUT_DEV_LIST()` | [24](../../../source-files/024-MDSYS.CPP.md) |
| 1 | function `MIDI_OUT_DEV_LIST::~MIDI_OUT_DEV_LIST()` | [24](../../../source-files/024-MDSYS.CPP.md) |
| 2 | function `FinVector<FINOBJECT*>::SetSize(int)` | [24](../../../source-files/024-MDSYS.CPP.md) |
| 3 | function `MIDI_DEV_LIST::DisposeObject(FINOBJECT*)` | [24](../../../source-files/024-MDSYS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10005b080` | `MIDI_OUT_DEV_LIST::~MIDI_OUT_DEV_LIST()` | destructor | none | none | [24](../../../source-files/024-MDSYS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x10008d928` | `MIDI_OUT_DEV_LIST::TransmitPacket(emidi::MIDIPACKET const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [32](../../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:32` |
| `0x10008d9a0` | `MIDI_OUT_DEV_LIST::AllNotesOff(bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [32](../../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:32` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MIDI_OUT_DEV_LIST.h`.

<!-- header: global/M/MIDI_OUT_DEV_LIST.h -->
```cpp
// Draft header for `MIDI_OUT_DEV_LIST`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/M/MIDI_DEV_LIST.h"

#pragma pack(push, 1)
class MIDI_OUT_DEV_LIST : public MIDI_DEV_LIST {
public:
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~MIDI_OUT_DEV_LIST();  // slot 0
    // Methods.
    unknown_return_t AllNotesOff(bool a1, bool a2);
    unknown_return_t TransmitPacket(emidi::MIDIPACKET const& a1, bool a2);
};
#pragma pack(pop)
```
