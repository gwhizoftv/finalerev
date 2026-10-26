# `SSCopyLog`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class or namespace | qualified function 4 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 2 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 4 in 1 file range | [234](../../../source-files/234-PlayDataMarkup.cpp.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×3; write 2×2 | 3 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1004095dc` | `SSCopyLog::BeginSSCopy()` | qualified function | `unknown_return_t` **slot** | none | [234](../../../source-files/234-PlayDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x1004095ec` | `SSCopyLog::EndSSCopy()` | qualified function | `unknown_return_t` **slot** | none | [234](../../../source-files/234-PlayDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040960c` | `SSCopyLog::ProcessSSCopyLog()` | qualified function | `unknown_return_t` **slot** | none | [234](../../../source-files/234-PlayDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x100409870` | `SSCopyLog::LogSSEntryInsert(int, int, short, short, short)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [234](../../../source-files/234-PlayDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:234` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/SSCopyLog.h`.

<!-- header: global/S/SSCopyLog.h -->
```cpp
// Draft header for `SSCopyLog`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class SSCopyLog {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    // Methods.
    unknown_return_t BeginSSCopy();
    unknown_return_t EndSSCopy();
    unknown_return_t LogSSEntryInsert(int a1, int a2, short a3, short a4, short a5);
    unknown_return_t ProcessSSCopyLog();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(SSCopyLog, field_0x0000) == 0x0, "");
#pragma clang diagnostic pop
```
