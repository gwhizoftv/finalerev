# `eutil`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | namespace | qualified function 3 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Functions | 3 in 1 file range | [241](../../source-files/241-LAYERS.CPP.md) (3) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10042baa0` | `eutil::GetUpTimeInMilliseconds()` | qualified function | `unknown_return_t` **slot** | none | [241](../../source-files/241-LAYERS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:241` |
| `0x10042bac0` | `eutil::GetUpTimeInTicks()` | qualified function | `unknown_return_t` **slot** | none | [241](../../source-files/241-LAYERS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:241` |
| `0x10042bae4` | `eutil::GetUpTimeInSeconds()` | qualified function | `unknown_return_t` **slot** | none | [241](../../source-files/241-LAYERS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:241` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/eutil/eutil.h`.

<!-- header: eutil/eutil.h -->
```cpp
// Draft header for `eutil`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace eutil {
unknown_return_t GetUpTimeInMilliseconds();
unknown_return_t GetUpTimeInTicks();
unknown_return_t GetUpTimeInSeconds();
}
```
