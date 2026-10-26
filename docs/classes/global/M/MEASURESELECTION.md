# `MEASURESELECTION`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2, operator 2, method 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028cf1f0`, 5 slots in its first group | decoded vtable |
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
| 0 | function `MEASURESELECTION::~MEASURESELECTION()` | [25](../../../source-files/025-midi_rots.cpp.md) |
| 1 | function `MEASURESELECTION::~MEASURESELECTION()` | [25](../../../source-files/025-midi_rots.cpp.md) |
| 2 | function `MEASURESELECTION::Clone() const` | [25](../../../source-files/025-midi_rots.cpp.md) |
| 3 | function `MEASURESELECTION::operator=(SelectionHandleAuxData const&)` | [25](../../../source-files/025-midi_rots.cpp.md) |
| 4 | function `MEASURESELECTION::operator=(MEASURESELECTION const&)` | [25](../../../source-files/025-midi_rots.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1000636fc` | `MEASURESELECTION::~MEASURESELECTION()` | destructor | none | none | [25](../../../source-files/025-midi_rots.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x100063704` | `MEASURESELECTION::Clone() const` | method | `unknown_return_t` **slot** | none | [25](../../../source-files/025-midi_rots.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x100063744` | `MEASURESELECTION::operator=(SelectionHandleAuxData const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [25](../../../source-files/025-midi_rots.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:25` |
| `0x1000637a0` | `MEASURESELECTION::operator=(MEASURESELECTION const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [25](../../../source-files/025-midi_rots.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:25` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MEASURESELECTION.h`.

<!-- header: global/M/MEASURESELECTION.h -->
```cpp
// Draft header for `MEASURESELECTION`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class MEASURESELECTION {
public:
    // Bases from typeinfo, not written here: SelectionHandleAuxData (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~MEASURESELECTION();  // slot 0
    virtual unknown_return_t Clone() const;  // slot 2
    virtual unknown_return_t operator=(SelectionHandleAuxData const& a1);  // slot 3
    virtual unknown_return_t operator=(MEASURESELECTION const& a1);  // slot 4
};
#pragma pack(pop)
```
