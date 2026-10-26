# `UsageTracking::EventTrackingSuppressor`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 2, destructor 2, method 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 24 bytes (allocation) | `operator new(24)` before its constructor |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 3 in 1 file range | [72](../../source-files/072-UsageTrackingPref.cpp.md) (3) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | read 4×1; write 4×2 | 2 | `int32_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×2; write 8×1; write 16×1 | 3 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013a840` | `UsageTracking::EventTrackingSuppressor::EventTrackingSuppressor()` | constructor | none | none | [72](../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `debug-map:EventTrackingSuppressor.cpp; range-inference:72` |
| `0x10013a8b0` | `UsageTracking::EventTrackingSuppressor::AcquireRefCountedUsageTrackingPref()` | method | `unknown_return_t` **slot** | none | [72](../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `debug-map:EventTrackingSuppressor.cpp; range-inference:72` |
| `0x10013a94c` | `UsageTracking::EventTrackingSuppressor::~EventTrackingSuppressor()` | destructor | none | none | [72](../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `debug-map:EventTrackingSuppressor.cpp; range-inference:72` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/UsageTracking/EventTrackingSuppressor.h`.

<!-- header: UsageTracking/EventTrackingSuppressor.h -->
```cpp
// Draft header for `UsageTracking::EventTrackingSuppressor`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace UsageTracking {
#pragma pack(push, 1)
class EventTrackingSuppressor {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses
    uint8_t unknown_0x0004[4];
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    // Constructors and destructor.
    EventTrackingSuppressor();
    ~EventTrackingSuppressor();
    // Methods.
    unknown_return_t AcquireRefCountedUsageTrackingPref();
};
#pragma pack(pop)
}

static_assert(sizeof(UsageTracking::EventTrackingSuppressor) == 24, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(UsageTracking::EventTrackingSuppressor, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(UsageTracking::EventTrackingSuppressor, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(UsageTracking::EventTrackingSuppressor, field_0x0010) == 0x10, "");
#pragma clang diagnostic pop
```
