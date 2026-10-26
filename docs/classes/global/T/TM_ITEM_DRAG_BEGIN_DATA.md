# `TM_ITEM_DRAG_BEGIN_DATA`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 3, method 1, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 88 bytes (allocation) | `operator new(88)` before its constructor |
| Polymorphic | yes: vtable `0x102910fa8`, 3 slots in its first group | decoded vtable |
| Base classes | `TM_DATA` (public) | typeinfo |
| Functions | 3 in 1 file range | [616](../../../source-files/616-USTROTS.CPP.md) (3) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `TM_ITEM_DRAG_BEGIN_DATA::~TM_ITEM_DRAG_BEGIN_DATA()` | [616](../../../source-files/616-USTROTS.CPP.md) |
| 1 | function `TM_ITEM_DRAG_BEGIN_DATA::~TM_ITEM_DRAG_BEGIN_DATA()` | [616](../../../source-files/616-USTROTS.CPP.md) |
| 2 | function `TM_ITEM_DRAG_BEGIN_DATA::Clone() const` | [616](../../../source-files/616-USTROTS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100a8c540` | `TM_ITEM_DRAG_BEGIN_DATA::~TM_ITEM_DRAG_BEGIN_DATA()` | destructor | none | none | [616](../../../source-files/616-USTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8c558` | `TM_ITEM_DRAG_BEGIN_DATA::Clone() const` | method | `unknown_return_t` **slot** | none | [616](../../../source-files/616-USTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8c5a0` | `TM_ITEM_DRAG_BEGIN_DATA::TM_ITEM_DRAG_BEGIN_DATA(TM_ITEM_DRAG_BEGIN_DATA const&)` | constructor | none | `a1` **slots** | [616](../../../source-files/616-USTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:616` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TM_ITEM_DRAG_BEGIN_DATA.h`.

<!-- header: global/T/TM_ITEM_DRAG_BEGIN_DATA.h -->
```cpp
// Draft header for `TM_ITEM_DRAG_BEGIN_DATA`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class TM_ITEM_DRAG_BEGIN_DATA {
public:
    // Bases from typeinfo, not written here: TM_DATA (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~TM_ITEM_DRAG_BEGIN_DATA();  // slot 0
    virtual unknown_return_t Clone() const;  // slot 2
    // Constructors and destructor.
    TM_ITEM_DRAG_BEGIN_DATA(TM_ITEM_DRAG_BEGIN_DATA const& a1);
};
#pragma pack(pop)
```
