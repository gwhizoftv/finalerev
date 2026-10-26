# `egraf::DLDATA_CLIP_SET`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 40 bytes | |
| Polymorphic | yes: vtable `0x1028ff238`, 6 slots in its first group | decoded vtable |
| Base classes | `egraf::DLDATA` (public) | typeinfo |
| Functions | 5 in 2 file ranges | [460](../../source-files/460-PLROTS.CPP.md) (4), [72](../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0014` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0015` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x0015` **slot** | observed accesses |
| `0x0018` | 8 | read 8×1; read 16×1 | 2 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | function `egraf::DLDATA_CLIP_SET::Clone() const` | [460](../../source-files/460-PLROTS.CPP.md) |
| 3 | function `egraf::DLDATA_CLIP_SET::PlayObject(egraf::EGraphicsContextHard&) const` | [460](../../source-files/460-PLROTS.CPP.md) |
| 4 | function `egraf::DLDATA_CLIP_SET::OffsetObject(double, double)` | [460](../../source-files/460-PLROTS.CPP.md) |
| 5 | function `egraf::DLDATA_CLIP_SET::LogDispListInfo(int) const` | [460](../../source-files/460-PLROTS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `egraf::DLDATA_CLIP_SET::~DLDATA_CLIP_SET()` | destructor | none | none | [72](../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce), [TinyXML](../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10079c30c` | `egraf::DLDATA_CLIP_SET::PlayObject(egraf::EGraphicsContextHard&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079c324` | `egraf::DLDATA_CLIP_SET::OffsetObject(double, double)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079cf64` | `egraf::DLDATA_CLIP_SET::LogDispListInfo(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079e3c8` | `egraf::DLDATA_CLIP_SET::Clone() const` | method | `unknown_return_t` **slot** | none | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/egraf/DLDATA_CLIP_SET.h`.

<!-- header: egraf/DLDATA_CLIP_SET.h -->
```cpp
// Draft header for `egraf::DLDATA_CLIP_SET`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "egraf/DLDATA.h"

namespace egraf {
#pragma pack(push, 1)
class DLDATA_CLIP_SET : public egraf::DLDATA {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t field_0x0014;  // +0x14, 1 bytes, observed accesses
    uint8_t field_0x0015;  // +0x15, 1 bytes, observed accesses
    uint8_t unknown_0x0016[2];
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~DLDATA_CLIP_SET();  // slot 0
    virtual unknown_return_t Clone() const;  // slot 2
    virtual unknown_return_t PlayObject(egraf::EGraphicsContextHard& a1) const;  // slot 3
    virtual unknown_return_t OffsetObject(double a1, double a2);  // slot 4
    virtual unknown_return_t LogDispListInfo(int a1) const;  // slot 5
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(egraf::DLDATA_CLIP_SET, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(egraf::DLDATA_CLIP_SET, field_0x0015) == 0x15, "");
static_assert(__builtin_offsetof(egraf::DLDATA_CLIP_SET, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(egraf::DLDATA_CLIP_SET, field_0x0020) == 0x20, "");
#pragma clang diagnostic pop
```
