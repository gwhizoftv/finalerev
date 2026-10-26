# `egraf::DLDATA_MARKER_END`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 5, method 4 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 28 bytes | |
| Polymorphic | yes: vtable `0x1028ff620`, 8 slots in its first group | decoded vtable |
| Base classes | `egraf::DLDATA` (public) | typeinfo |
| Functions | 8 in 2 file ranges | [72](../../source-files/072-UsageTrackingPref.cpp.md) (4), [460](../../source-files/460-PLROTS.CPP.md) (4) |
| Declared in the header | 8 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0014` | 1 | read 1×2 | 2 | `uint8_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0015` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x0015` **slot** | observed accesses |
| `0x0018` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0018` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | function `egraf::DLDATA_MARKER_END::Clone() const` | [460](../../source-files/460-PLROTS.CPP.md) |
| 3 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 5 | function `egraf::DLDATA_MARKER_END::LogDispListInfo(int) const` | [460](../../source-files/460-PLROTS.CPP.md) |
| 6 | function `egraf::DLDATA_MARKER_END::GetBounds() const` | [460](../../source-files/460-PLROTS.CPP.md) |
| 7 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `egraf::DLDATA_MARKER_END::OffsetObject(double, double)` | destructor | none | `a1`, `a2` **slots** | [72](../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce), [TinyXML](../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10013ab50` | `egraf::DLDATA_MARKER_END::PlayObject(egraf::EGraphicsContextHard&) const` | destructor | none | `a1` **slots** | [72](../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce), [TinyXML](../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10013ab50` | `egraf::DLDATA_MARKER_END::SetBounds(Efix32BoundRect const&)` | destructor | none | `a1` **slots** | [72](../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce), [TinyXML](../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10013ab50` | `egraf::DLDATA_MARKER_END::~DLDATA_MARKER_END()` | destructor | none | none | [72](../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce), [TinyXML](../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10079aa98` | `egraf::DLDATA_MARKER_END::SetBoundsForMoveObjectIntoParentObject(Efix32BoundRect const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079d858` | `egraf::DLDATA_MARKER_END::LogDispListInfo(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079ea74` | `egraf::DLDATA_MARKER_END::Clone() const` | method | `unknown_return_t` **slot** | none | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079ead0` | `egraf::DLDATA_MARKER_END::GetBounds() const` | method | `unknown_return_t` **slot** | none | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/egraf/DLDATA_MARKER_END.h`.

<!-- header: egraf/DLDATA_MARKER_END.h -->
```cpp
// Draft header for `egraf::DLDATA_MARKER_END`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "egraf/DLDATA.h"

namespace egraf {
#pragma pack(push, 1)
class DLDATA_MARKER_END : public egraf::DLDATA {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t field_0x0014;  // +0x14, 1 bytes, observed accesses
    uint8_t field_0x0015;  // +0x15, 1 bytes, observed accesses
    uint8_t unknown_0x0016[2];
    int32_t field_0x0018;  // +0x18, 4 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~DLDATA_MARKER_END();  // slot 0
    virtual unknown_return_t Clone() const;  // slot 2
    virtual unknown_return_t LogDispListInfo(int a1) const;  // slot 5
    virtual unknown_return_t GetBounds() const;  // slot 6
    // Methods.
    unknown_return_t OffsetObject(double a1, double a2);
    unknown_return_t PlayObject(egraf::EGraphicsContextHard& a1) const;
    unknown_return_t SetBounds(Efix32BoundRect const& a1);
    unknown_return_t SetBoundsForMoveObjectIntoParentObject(Efix32BoundRect const& a1);
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(egraf::DLDATA_MARKER_END, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(egraf::DLDATA_MARKER_END, field_0x0015) == 0x15, "");
static_assert(__builtin_offsetof(egraf::DLDATA_MARKER_END, field_0x0018) == 0x18, "");
#pragma clang diagnostic pop
```
