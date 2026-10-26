# `BEATCHARTSTUFF`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class or namespace | qualified function 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 28 bytes (exact) | `std::vector<BEATCHARTSTUFF>` holds `SIZE_MAX / 28` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 1 in 1 file range | [612](../../../source-files/612-BEATCHRT.CPP.md) (1) |
| Declared in the header | 1 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100a791dc` | `BEATCHARTSTUFF::InitBeatChartArrayWidth(short, short)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [612](../../../source-files/612-BEATCHRT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:612` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/B/BEATCHARTSTUFF.h`.

<!-- header: global/B/BEATCHARTSTUFF.h -->
```cpp
// Draft header for `BEATCHARTSTUFF`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class BEATCHARTSTUFF {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[28];
    // Methods.
    unknown_return_t InitBeatChartArrayWidth(short a1, short a2);
};
#pragma pack(pop)

static_assert(sizeof(BEATCHARTSTUFF) == 28, "size from exact evidence");
```
