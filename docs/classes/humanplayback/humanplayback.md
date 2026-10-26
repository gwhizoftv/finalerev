# `humanplayback`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | namespace | namespace function 3 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Functions | 3 in 1 file range | [361](../../source-files/361-ApplyHumanPlayback.cpp.md) (3) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Static members | 1 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10062c83c` | `humanplayback::OpenAHPDialog(bool)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [361](../../source-files/361-ApplyHumanPlayback.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:361` |
| `0x10062ca3c` | `humanplayback::ShowAHPWarningMessage()` | namespace function | `unknown_return_t` **slot** | none | [361](../../source-files/361-ApplyHumanPlayback.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:361` |
| `0x10062cb20` | `humanplayback::CloseAndCleanUpAHPDialog()` | namespace function | `unknown_return_t` **slot** | none | [361](../../source-files/361-ApplyHumanPlayback.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:361` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102b7b768` | `humanplayback::pApplyHPDialog` | ≤ 16 | `__DATA,__bss` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/humanplayback/humanplayback.h`.

<!-- header: humanplayback/humanplayback.h -->
```cpp
// Draft header for `humanplayback`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace humanplayback {
unknown_return_t OpenAHPDialog(bool a1);
unknown_return_t ShowAHPWarningMessage();
unknown_return_t CloseAndCleanUpAHPDialog();
extern uint8_t pApplyHPDialog[16];  // 16 bytes at most, at `0x102b7b768`
}
```
