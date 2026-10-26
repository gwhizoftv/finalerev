# `GraphicDragHelper`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3, destructor 3 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x10290c228`, 4 slots in its first group | decoded vtable |
| Base classes | `FinDragHelper` (public) | typeinfo |
| Functions | 4 in 1 file range | [566](../../../source-files/566-XSELGRP.CPP.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `GraphicDragHelper::~GraphicDragHelper()` | [566](../../../source-files/566-XSELGRP.CPP.md) |
| 1 | function `GraphicDragHelper::~GraphicDragHelper()` | [566](../../../source-files/566-XSELGRP.CPP.md) |
| 2 | function `GraphicDragHelper::UpdateStartDrag()` | [566](../../../source-files/566-XSELGRP.CPP.md) |
| 3 | function `GraphicDragHelper::UpdateEndDrag()` | [566](../../../source-files/566-XSELGRP.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10097bc4c` | `GraphicDragHelper::UpdateStartDrag()` | method | `unknown_return_t` **slot** | none | [566](../../../source-files/566-XSELGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x10097bccc` | `GraphicDragHelper::UpdateTrackMouseCallback(int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [566](../../../source-files/566-XSELGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x10097bd3c` | `GraphicDragHelper::UpdateEndDrag()` | method | `unknown_return_t` **slot** | none | [566](../../../source-files/566-XSELGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:566` |
| `0x10097be88` | `GraphicDragHelper::~GraphicDragHelper()` | destructor | none | none | [566](../../../source-files/566-XSELGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:566` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/G/GraphicDragHelper.h`.

<!-- header: global/G/GraphicDragHelper.h -->
```cpp
// Draft header for `GraphicDragHelper`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/F/FinDragHelper.h"

#pragma pack(push, 1)
class GraphicDragHelper : public FinDragHelper {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual ~GraphicDragHelper();  // slot 0
    virtual unknown_return_t UpdateStartDrag();  // slot 2
    virtual unknown_return_t UpdateEndDrag();  // slot 3
    // Methods.
    unknown_return_t UpdateTrackMouseCallback(int a1, int a2);
};
#pragma pack(pop)
```
