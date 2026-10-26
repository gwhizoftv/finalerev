# `FCTreeControlItemToInsert`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 72 bytes (exact) | `std::vector<FCTreeControlItemToInsert>` holds `SIZE_MAX / 72` |
| Polymorphic | yes: vtable `0x1028eeca0`, 2 slots in its first group | decoded vtable |
| Base classes | `FCTreeControlItem` (public) | typeinfo |
| Functions | 1 in 1 file range | [296](../../../source-files/296-DRAWPAGE.CPP.md) (1) |
| Declared in the header | 1 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `FCTreeControlItemToInsert::~FCTreeControlItemToInsert()` | [296](../../../source-files/296-DRAWPAGE.CPP.md) |
| 1 | function `FCTreeControlItemToInsert::~FCTreeControlItemToInsert()` | [296](../../../source-files/296-DRAWPAGE.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1005004f4` | `FCTreeControlItemToInsert::~FCTreeControlItemToInsert()` | destructor | none | none | [296](../../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:296` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FCTreeControlItemToInsert.h`.

<!-- header: global/F/FCTreeControlItemToInsert.h -->
```cpp
// Draft header for `FCTreeControlItemToInsert`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/F/FCTreeControlItem.h"

#pragma pack(push, 1)
class FCTreeControlItemToInsert : public FCTreeControlItem {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0008[64];
    // Virtual functions in vtable slot order.
    virtual ~FCTreeControlItemToInsert();  // slot 0
};
#pragma pack(pop)

static_assert(sizeof(FCTreeControlItemToInsert) == 72, "size from exact evidence");
```
