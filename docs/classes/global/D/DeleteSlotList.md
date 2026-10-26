# `DeleteSlotList`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2, method 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028e9a38`, 3 slots in its first group | decoded vtable |
| Base classes | `FinVector<DeleteSlot>` (public) | typeinfo |
| Functions | 2 in 1 file range | [250](../../../source-files/250-DocumentFontContext.cpp.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `DeleteSlotList::~DeleteSlotList()` | [250](../../../source-files/250-DocumentFontContext.cpp.md) |
| 1 | function `DeleteSlotList::~DeleteSlotList()` | [250](../../../source-files/250-DocumentFontContext.cpp.md) |
| 2 | function `FinVector<DeleteSlot>::SetSize(int)` | [250](../../../source-files/250-DocumentFontContext.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10043ec38` | `DeleteSlotList::~DeleteSlotList()` | destructor | none | none | [250](../../../source-files/250-DocumentFontContext.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:250` |
| `0x10043f1b8` | `DeleteSlotList::compare(DeleteSlot const*, DeleteSlot const*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [250](../../../source-files/250-DocumentFontContext.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:250` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/D/DeleteSlotList.h`.

<!-- header: global/D/DeleteSlotList.h -->
```cpp
// Draft header for `DeleteSlotList`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class DeleteSlotList {
public:
    // Bases from typeinfo, not written here: FinVector<DeleteSlot> (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~DeleteSlotList();  // slot 0
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `FinVector<DeleteSlot>::SetSize(int)`
    // Methods.
    unknown_return_t compare(DeleteSlot const* a1, DeleteSlot const* a2);
};
#pragma pack(pop)
```
