# `humanplayback::HP_DataFetcher_PerfData`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class or namespace | qualified function 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 2 in 1 file range | [552](../../source-files/552-AcciAmountMarkup.cpp.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100913010` | `humanplayback::HP_DataFetcher_PerfData::ClearPerfData(int, short, bool, bool)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [552](../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x1009130a4` | `humanplayback::HP_DataFetcher_PerfData::ClearAllContinuous(FINREGION const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [552](../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:552` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/humanplayback/HP_DataFetcher_PerfData.h`.

<!-- header: humanplayback/HP_DataFetcher_PerfData.h -->
```cpp
// Draft header for `humanplayback::HP_DataFetcher_PerfData`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace humanplayback {
#pragma pack(push, 1)
class HP_DataFetcher_PerfData {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Methods.
    unknown_return_t ClearAllContinuous(FINREGION const& a1);
    unknown_return_t ClearPerfData(int a1, short a2, bool a3, bool a4);
};
#pragma pack(pop)
}
```
