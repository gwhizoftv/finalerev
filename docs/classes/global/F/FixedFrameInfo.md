# `FixedFrameInfo`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2, method 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 24 bytes (exact) | `std::vector<FixedFrameInfo>` holds `SIZE_MAX / 24` |
| Polymorphic | yes: vtable `0x10290f848`, 2 slots in its first group | decoded vtable |
| Base classes | `StaffMeasLayer` (public) | typeinfo |
| Functions | 2 in 2 file ranges | [72](../../../source-files/072-UsageTrackingPref.cpp.md) (1), [600](../../../source-files/600-DCROTS.CPP.md) (1) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000a` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x000a` **slot** | observed accesses |
| `0x000c` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x000c` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `FixedFrameInfo::~FixedFrameInfo()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x100a3e2c4` | `FixedFrameInfo::FrameListSortProc(FixedFrameInfo const*, FixedFrameInfo const*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [600](../../../source-files/600-DCROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:600` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FixedFrameInfo.h`.

<!-- header: global/F/FixedFrameInfo.h -->
```cpp
// Draft header for `FixedFrameInfo`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/S/StaffMeasLayer.h"

#pragma pack(push, 1)
class FixedFrameInfo : public StaffMeasLayer {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses
    uint8_t unknown_0x000e[10];
    // Virtual functions in vtable slot order.
    virtual ~FixedFrameInfo();  // slot 0
    // Methods.
    unknown_return_t FrameListSortProc(FixedFrameInfo const* a1, FixedFrameInfo const* a2);
};
#pragma pack(pop)

static_assert(sizeof(FixedFrameInfo) == 24, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FixedFrameInfo, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(FixedFrameInfo, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(FixedFrameInfo, field_0x000c) == 0xc, "");
#pragma clang diagnostic pop
```
