# `EWND`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 8 bytes (layout) | Objective-C type encoding ([record layout](../../../source-files/record-layouts.md#layout-EWND)) |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 1 in 1 file range | [53](../../../source-files/053-FCMultiMeasureRestDlgController.mm.md) (1) |
| Declared in the header | 1 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | record layout from Objective-C encodings |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×1 | 1 | `uint8_t[8]` | `theCocoaWindow` | record layout field 1: `struct OpaqueCocoaWindow *` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1000e3454` | `EWND::operator==(EWND const&) const` | operator | `unknown_return_t` **slot** | `a1` **slots** | [53](../../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:53` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/E/EWND.h`.

<!-- header: global/E/EWND.h -->
```cpp
// Draft header for `EWND`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class EWND {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t theCocoaWindow[8];  // +0x0, 8 bytes, record layout field 1: `struct OpaqueCocoaWindow *`
    // Methods.
    unknown_return_t operator==(EWND const& a1) const;
};
#pragma pack(pop)

static_assert(sizeof(EWND) == 8, "size from layout evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(EWND, theCocoaWindow) == 0x0, "");
#pragma clang diagnostic pop
```
