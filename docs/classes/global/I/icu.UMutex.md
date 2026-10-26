# `icu::UMutex`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class or namespace | qualified function 4 |
| Origin | [ICU](../../../THIRD-PARTY.md#icu) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 4 in 1 file range | [72](../../../source-files/072-UsageTrackingPref.cpp.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 1 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100131bd8` | `icu::UMutex::getMutex()` | qualified function | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100131ec4` | `icu::UMutex::cleanup()` | qualified function | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100131f94` | `icu::UMutex::lock()` | qualified function | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |
| `0x100132020` | `icu::UMutex::unlock()` | qualified function | `unknown_return_t` **slot** | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [ICU](../../../THIRD-PARTY.md#icu) | `icu-block:0x100128f08-0x10013a760` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbc360` | `icu::UMutex::gListHead` | ≤ 8 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/I/icu.UMutex.h`.

<!-- header: global/I/icu.UMutex.h -->
```cpp
// Draft header for `icu::UMutex`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/I/icu.h"

#pragma pack(push, 1)
class icu::UMutex {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Methods.
    unknown_return_t cleanup();
    unknown_return_t getMutex();
    unknown_return_t lock();
    unknown_return_t unlock();
    // Static members.
    static int64_t gListHead;  // 8 bytes at most, at `0x102bbc360`
};
#pragma pack(pop)
```
