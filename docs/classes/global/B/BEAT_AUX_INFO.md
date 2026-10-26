# `BEAT_AUX_INFO`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2, method 2, operator 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 136 bytes (allocation) | `operator new(136)` before its constructor |
| Polymorphic | yes: vtable `0x1028fb8c0`, 5 slots in its first group | decoded vtable |
| Base classes | `SelectionHandleAuxData` (public) | typeinfo |
| Functions | 6 in 2 file ranges | [421](../../../source-files/421-DYNROTS.CPP.md) (5), [446](../../../source-files/446-DYNAMICS.CPP.md) (1) |
| Declared in the header | 6 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `BEAT_AUX_INFO::~BEAT_AUX_INFO()` | [421](../../../source-files/421-DYNROTS.CPP.md) |
| 1 | function `BEAT_AUX_INFO::~BEAT_AUX_INFO()` | [421](../../../source-files/421-DYNROTS.CPP.md) |
| 2 | function `BEAT_AUX_INFO::Clone() const` | [421](../../../source-files/421-DYNROTS.CPP.md) |
| 3 | function `BEAT_AUX_INFO::operator=(SelectionHandleAuxData const&)` | [421](../../../source-files/421-DYNROTS.CPP.md) |
| 4 | function `BEAT_AUX_INFO::operator=(BEAT_AUX_INFO const&)` | [421](../../../source-files/421-DYNROTS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10070c71c` | `BEAT_AUX_INFO::~BEAT_AUX_INFO()` | destructor | none | none | [421](../../../source-files/421-DYNROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x10070c784` | `BEAT_AUX_INFO::Clone() const` | method | `unknown_return_t` **slot** | none | [421](../../../source-files/421-DYNROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x10070c7cc` | `BEAT_AUX_INFO::operator=(SelectionHandleAuxData const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [421](../../../source-files/421-DYNROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x10070c890` | `BEAT_AUX_INFO::operator=(BEAT_AUX_INFO const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [421](../../../source-files/421-DYNROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x10070c928` | `BEAT_AUX_INFO::BEAT_AUX_INFO(BEAT_AUX_INFO const&)` | constructor | none | `a1` **slots** | [421](../../../source-files/421-DYNROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x100773170` | `BEAT_AUX_INFO::GetAttachPoints(unsigned short, short, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [446](../../../source-files/446-DYNAMICS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:446` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/B/BEAT_AUX_INFO.h`.

<!-- header: global/B/BEAT_AUX_INFO.h -->
```cpp
// Draft header for `BEAT_AUX_INFO`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class BEAT_AUX_INFO {
public:
    // Bases from typeinfo, not written here: SelectionHandleAuxData (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~BEAT_AUX_INFO();  // slot 0
    virtual unknown_return_t Clone() const;  // slot 2
    virtual unknown_return_t operator=(SelectionHandleAuxData const& a1);  // slot 3
    virtual unknown_return_t operator=(BEAT_AUX_INFO const& a1);  // slot 4
    // Constructors and destructor.
    BEAT_AUX_INFO(BEAT_AUX_INFO const& a1);
    // Methods.
    unknown_return_t GetAttachPoints(unsigned short a1, short a2, short a3, bool a4);
};
#pragma pack(pop)
```
