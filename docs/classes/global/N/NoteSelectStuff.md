# `NoteSelectStuff`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2, operator 2, method 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028cf250`, 5 slots in its first group | decoded vtable |
| Base classes | `SelectionHandleAuxData` (public) | typeinfo |
| Functions | 4 in 1 file range | [25](../../../source-files/025-midi_rots.cpp.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `NoteSelectStuff::~NoteSelectStuff()` | [25](../../../source-files/025-midi_rots.cpp.md) |
| 1 | function `NoteSelectStuff::~NoteSelectStuff()` | [25](../../../source-files/025-midi_rots.cpp.md) |
| 2 | function `NoteSelectStuff::Clone() const` | [25](../../../source-files/025-midi_rots.cpp.md) |
| 3 | function `NoteSelectStuff::operator=(SelectionHandleAuxData const&)` | [25](../../../source-files/025-midi_rots.cpp.md) |
| 4 | function `NoteSelectStuff::operator=(NoteSelectStuff const&)` | [25](../../../source-files/025-midi_rots.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1000637bc` | `NoteSelectStuff::~NoteSelectStuff()` | destructor | none | none | [25](../../../source-files/025-midi_rots.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x100063874` | `NoteSelectStuff::Clone() const` | method | `unknown_return_t` **slot** | none | [25](../../../source-files/025-midi_rots.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x1000638e4` | `NoteSelectStuff::operator=(SelectionHandleAuxData const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [25](../../../source-files/025-midi_rots.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x100063970` | `NoteSelectStuff::operator=(NoteSelectStuff const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [25](../../../source-files/025-midi_rots.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:25` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/N/NoteSelectStuff.h`.

<!-- header: global/N/NoteSelectStuff.h -->
```cpp
// Draft header for `NoteSelectStuff`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class NoteSelectStuff {
public:
    // Bases from typeinfo, not written here: SelectionHandleAuxData (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~NoteSelectStuff();  // slot 0
    virtual unknown_return_t Clone() const;  // slot 2
    virtual unknown_return_t operator=(SelectionHandleAuxData const& a1);  // slot 3
    virtual unknown_return_t operator=(NoteSelectStuff const& a1);  // slot 4
};
#pragma pack(pop)
```
