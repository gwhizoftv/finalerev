# `EHPOINT`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 8 bytes (layout) | Objective-C type encoding ([record layout](../../../source-files/record-layouts.md#layout-EHPOINT)) |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 1 in 1 file range | [384](../../../source-files/384-DRAWFRBR.CPP.md) (1) |
| Declared in the header | 1 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | record layout from Objective-C encodings |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | read 2×1 | 1 | `int` | `v` | record layout field 1: `int` |
| `0x0004` | 4 | read 4×1 | 1 | `int` | `h` | record layout field 2: `int` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10067c824` | `EHPOINT::operator Point()` | operator | `unknown_return_t` **slot** | none | [384](../../../source-files/384-DRAWFRBR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:384` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/E/EHPOINT.h`.

<!-- header: global/E/EHPOINT.h -->
```cpp
// Draft header for `EHPOINT`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class EHPOINT {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int v;  // +0x0, 4 bytes, record layout field 1: `int`
    int h;  // +0x4, 4 bytes, record layout field 2: `int`
    // Methods.
    operator Point();
};
#pragma pack(pop)

static_assert(sizeof(EHPOINT) == 8, "size from layout evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(EHPOINT, v) == 0x0, "");
static_assert(__builtin_offsetof(EHPOINT, h) == 0x4, "");
#pragma clang diagnostic pop
```
