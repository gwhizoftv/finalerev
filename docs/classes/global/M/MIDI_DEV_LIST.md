# `MIDI_DEV_LIST`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2, method 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028ceb70`, 4 slots in its first group | decoded vtable |
| Base classes | `OBJLIST` (public) | typeinfo |
| Functions | 2 in 1 file range | [24](../../../source-files/024-MDSYS.CPP.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `MIDI_DEV_LIST::~MIDI_DEV_LIST()` | [24](../../../source-files/024-MDSYS.CPP.md) |
| 1 | function `MIDI_DEV_LIST::~MIDI_DEV_LIST()` | [24](../../../source-files/024-MDSYS.CPP.md) |
| 2 | function `FinVector<FINOBJECT*>::SetSize(int)` | [24](../../../source-files/024-MDSYS.CPP.md) |
| 3 | function `MIDI_DEV_LIST::DisposeObject(FINOBJECT*)` | [24](../../../source-files/024-MDSYS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10005b0a4` | `MIDI_DEV_LIST::DisposeObject(FINOBJECT*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [24](../../../source-files/024-MDSYS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:24` |
| `0x10005b0bc` | `MIDI_DEV_LIST::~MIDI_DEV_LIST()` | destructor | none | none | [24](../../../source-files/024-MDSYS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:24` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MIDI_DEV_LIST.h`.

<!-- header: global/M/MIDI_DEV_LIST.h -->
```cpp
// Draft header for `MIDI_DEV_LIST`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/O/OBJLIST.h"

#pragma pack(push, 1)
class MIDI_DEV_LIST : public OBJLIST {
public:
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~MIDI_DEV_LIST();  // slot 0
    virtual unknown_return_t DisposeObject(FINOBJECT* a1);  // slot 3
};
#pragma pack(pop)
```
