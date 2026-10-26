# `EngineInterface`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | namespace | qualified function 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Functions | 2 in 1 file range | [35](../../source-files/035-FCBaselineView.mm.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100098580` | `EngineInterface::HookUpDialogCallbacks()` | qualified function | `unknown_return_t` **slot** | none | [35](../../source-files/035-FCBaselineView.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000985fc` | `EngineInterface::InitCallbacks(EngineCallbacks const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [35](../../source-files/035-FCBaselineView.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:35` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/EngineInterface/EngineInterface.h`.

<!-- header: EngineInterface/EngineInterface.h -->
```cpp
// Draft header for `EngineInterface`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace EngineInterface {
unknown_return_t HookUpDialogCallbacks();
unknown_return_t InitCallbacks(EngineCallbacks const& a1);
}
```
