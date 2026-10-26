# `InstMeasRange`

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2 |
| Size | 24 bytes (exact) | `std::vector<InstMeasRange>` holds `SIZE_MAX / 24` |
| Polymorphic | yes: vtable `0x102900968`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 1 in 1 file range | [72](../../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 1 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range |
| --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `InstMeasRange::~InstMeasRange()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/I/InstMeasRange.h`.

<!-- header: global/I/InstMeasRange.h -->
```cpp
// Draft header for `InstMeasRange`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class InstMeasRange {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0008[16];
    // Virtual functions in vtable slot order.
    virtual ~InstMeasRange();  // slot 0
};
#pragma pack(pop)

static_assert(sizeof(InstMeasRange) == 24, "size from exact evidence");
```
