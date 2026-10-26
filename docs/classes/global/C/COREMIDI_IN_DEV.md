# `COREMIDI_IN_DEV`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 5, destructor 3, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 64 bytes (allocation) | `operator new(64)` before its constructor |
| Polymorphic | yes: vtable `0x1028d2b38`, 6 slots in its first group | decoded vtable |
| Base classes | `MIDI_IN_DEV` (public) | typeinfo |
| Functions | 7 in 1 file range | [70](../../../source-files/070-MENUHANDLER.CPP.md) (7) |
| Declared in the header | 7 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `COREMIDI_IN_DEV::~COREMIDI_IN_DEV()` | [70](../../../source-files/070-MENUHANDLER.CPP.md) |
| 1 | function `COREMIDI_IN_DEV::~COREMIDI_IN_DEV()` | [70](../../../source-files/070-MENUHANDLER.CPP.md) |
| 2 | function `MIDI_DEV::GetMIDISystemID() const` | [60](../../../source-files/060-GlobalDocState.cpp.md) |
| 3 | function `MIDI_IN_DEV::GetType()` | [42](../../../source-files/042-Utilities.cpp.md) |
| 4 | function `COREMIDI_IN_DEV::CheckConnection()` | [70](../../../source-files/070-MENUHANDLER.CPP.md) |
| 5 | function `COREMIDI_IN_DEV::GetPacketParts(void*, char, unsigned char*, char*, unsigned char*, int*)` | [70](../../../source-files/070-MENUHANDLER.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001262ac` | `COREMIDI_IN_DEV::COREMIDI_IN_DEV()` | constructor | none | none | [70](../../../source-files/070-MENUHANDLER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:70` |
| `0x1001262d0` | `COREMIDI_IN_DEV::~COREMIDI_IN_DEV()` | destructor | none | none | [70](../../../source-files/070-MENUHANDLER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:70` |
| `0x10012632c` | `COREMIDI_IN_DEV::ICOREMIDI_IN_DEV(COREMIDI_IN_INIT_INFO*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [70](../../../source-files/070-MENUHANDLER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:70` |
| `0x100126390` | `COREMIDI_IN_DEV::Connect()` | method | `unknown_return_t` **slot** | none | [70](../../../source-files/070-MENUHANDLER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:70` |
| `0x10012643c` | `COREMIDI_IN_DEV::Disconnect()` | method | `unknown_return_t` **slot** | none | [70](../../../source-files/070-MENUHANDLER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:70` |
| `0x100126484` | `COREMIDI_IN_DEV::CheckConnection()` | method | `unknown_return_t` **slot** | none | [70](../../../source-files/070-MENUHANDLER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:70` |
| `0x100126524` | `COREMIDI_IN_DEV::GetPacketParts(void*, char, unsigned char*, char*, unsigned char*, int*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [70](../../../source-files/070-MENUHANDLER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:70` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/C/COREMIDI_IN_DEV.h`.

<!-- header: global/C/COREMIDI_IN_DEV.h -->
```cpp
// Draft header for `COREMIDI_IN_DEV`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/M/MIDI_IN_DEV.h"

#pragma pack(push, 1)
class COREMIDI_IN_DEV : public MIDI_IN_DEV {
public:
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~COREMIDI_IN_DEV();  // slot 0
    virtual unknown_return_t CheckConnection();  // slot 4
    virtual unknown_return_t GetPacketParts(void* a1, char a2, unsigned char* a3, char* a4, unsigned char* a5, int* a6);  // slot 5
    // Constructors and destructor.
    COREMIDI_IN_DEV();
    // Methods.
    unknown_return_t Connect();
    unknown_return_t Disconnect();
    unknown_return_t ICOREMIDI_IN_DEV(COREMIDI_IN_INIT_INFO* a1);
};
#pragma pack(pop)
```
