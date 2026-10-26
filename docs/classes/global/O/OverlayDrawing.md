# `OverlayDrawing`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 8 bytes (layout) | Objective-C type encoding ([record layout](../../../source-files/record-layouts.md#layout-OverlayDrawing)) |
| Polymorphic | no | no vtable in the binary |
| Base classes | none | typeinfo |
| Functions | 1 in 1 file range | [32](../../../source-files/032-UDOCUMENT.CPP.md) (1) |
| Declared in the header | 1 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | record layout from Objective-C encodings |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100091838` | `OverlayDrawing::CurrentDocOnly() const` | method | `unknown_return_t` **slot** | none | [32](../../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:32` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/O/OverlayDrawing.h`.

<!-- header: global/O/OverlayDrawing.h -->
```cpp
// Draft header for `OverlayDrawing`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class OverlayDrawing {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    virtual ~OverlayDrawing();  // polymorphic: a base in a derived class's typeinfo; its vtable is not in the binary
    // Methods.
    unknown_return_t CurrentDocOnly() const;
};
#pragma pack(pop)

static_assert(sizeof(OverlayDrawing) == 8, "size from layout evidence");
```
