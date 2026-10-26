# `SPEEDYKEYTABLE`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2, method 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x102903d98`, 3 slots in its first group | decoded vtable |
| Base classes | `FinVector<SPEEDYKEY>` (public) | typeinfo |
| Functions | 2 in 1 file range | [515](../../../source-files/515-SPWIND.CPP.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `FinVector<SPEEDYKEY>::~FinVector()` | [515](../../../source-files/515-SPWIND.CPP.md) |
| 1 | function `FinVector<SPEEDYKEY>::~FinVector()` | [515](../../../source-files/515-SPWIND.CPP.md) |
| 2 | function `FinVector<SPEEDYKEY>::SetSize(int)` | [515](../../../source-files/515-SPWIND.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1008613a0` | `SPEEDYKEYTABLE::~SPEEDYKEYTABLE()` | destructor | none | none | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |
| `0x1008613e0` | `SPEEDYKEYTABLE::SearchSpeedyKeyTable(TM_KEYDOWN_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [515](../../../source-files/515-SPWIND.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:515` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/SPEEDYKEYTABLE.h`.

<!-- header: global/S/SPEEDYKEYTABLE.h -->
```cpp
// Draft header for `SPEEDYKEYTABLE`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class SPEEDYKEYTABLE {
public:
    // Bases from typeinfo, not written here: FinVector<SPEEDYKEY> (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~SPEEDYKEYTABLE();  // slot 0
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `FinVector<SPEEDYKEY>::SetSize(int)`
    // Methods.
    unknown_return_t SearchSpeedyKeyTable(TM_KEYDOWN_DATA const& a1);
};
#pragma pack(pop)
```
