# `MIDI_IN_DEV`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 3, method 3, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028d0ba8`, 6 slots in its first group | decoded vtable |
| Base classes | `MIDI_DEV` (public) | typeinfo |
| Functions | 5 in 1 file range | [42](../../../source-files/042-Utilities.cpp.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `MIDI_IN_DEV::~MIDI_IN_DEV()` | [42](../../../source-files/042-Utilities.cpp.md) |
| 1 | function `MIDI_IN_DEV::~MIDI_IN_DEV()` | [42](../../../source-files/042-Utilities.cpp.md) |
| 2 | function `MIDI_DEV::GetMIDISystemID() const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 3 | function `MIDI_IN_DEV::GetType()` | [42](../../../source-files/042-Utilities.cpp.md) |
| 4 | function `MIDI_DEV::CheckConnection()` | [4](../../../source-files/004-InternalSound.cpp.md) |
| 5 | function `MIDI_IN_DEV::GetPacketParts(void*, char, unsigned char*, char*, unsigned char*, int*)` | [42](../../../source-files/042-Utilities.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1000bd348` | `MIDI_IN_DEV::MIDI_IN_DEV()` | constructor | none | none | [42](../../../source-files/042-Utilities.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:42` |
| `0x1000bd36c` | `MIDI_IN_DEV::~MIDI_IN_DEV()` | destructor | none | none | [42](../../../source-files/042-Utilities.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:42` |
| `0x1000bd388` | `MIDI_IN_DEV::ReceivePacket(void*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [42](../../../source-files/042-Utilities.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:42` |
| `0x1000bd4f8` | `MIDI_IN_DEV::GetType()` | method | `unknown_return_t` **slot** | none | [42](../../../source-files/042-Utilities.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:42` |
| `0x1000bd500` | `MIDI_IN_DEV::GetPacketParts(void*, char, unsigned char*, char*, unsigned char*, int*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [42](../../../source-files/042-Utilities.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:42` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MIDI_IN_DEV.h`.

<!-- header: global/M/MIDI_IN_DEV.h -->
```cpp
// Draft header for `MIDI_IN_DEV`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/M/MIDI_DEV.h"

#pragma pack(push, 1)
class MIDI_IN_DEV : public MIDI_DEV {
public:
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~MIDI_IN_DEV();  // slot 0
    virtual unknown_return_t GetType();  // slot 3
    virtual unknown_return_t GetPacketParts(void* a1, char a2, unsigned char* a3, char* a4, unsigned char* a5, int* a6);  // slot 5
    // Constructors and destructor.
    MIDI_IN_DEV();
    // Methods.
    unknown_return_t ReceivePacket(void* a1);
};
#pragma pack(pop)
```
