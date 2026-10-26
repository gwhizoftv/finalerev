# `egraf::DLDATA_MARKER_INST_MEAS`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 60 bytes | |
| Polymorphic | yes: vtable `0x1028ff500`, 7 slots in its first group | decoded vtable |
| Base classes | `egraf::DLDATA_MARKER_OBJECT` (public) | typeinfo |
| Functions | 4 in 2 file ranges | [460](../../source-files/460-PLROTS.CPP.md) (3), [72](../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0038` | 2 | read 2×3 | 3 | `int16_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x003a` | 2 | read 2×3 | 3 | `int16_t` **slot** | `field_0x003a` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | function `egraf::DLDATA_MARKER_INST_MEAS::Clone() const` | [460](../../source-files/460-PLROTS.CPP.md) |
| 3 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 5 | function `egraf::DLDATA_MARKER_INST_MEAS::LogDispListInfo(int) const` | [460](../../source-files/460-PLROTS.CPP.md) |
| 6 | function `egraf::DLDATA_MARKER_INST_MEAS::FindMarkerObjectInfo(egraf::DISPLIST const&, int) const` | [460](../../source-files/460-PLROTS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `egraf::DLDATA_MARKER_INST_MEAS::~DLDATA_MARKER_INST_MEAS()` | destructor | none | none | [72](../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce), [TinyXML](../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10079c3dc` | `egraf::DLDATA_MARKER_INST_MEAS::FindMarkerObjectInfo(egraf::DISPLIST const&, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079d674` | `egraf::DLDATA_MARKER_INST_MEAS::LogDispListInfo(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079e940` | `egraf::DLDATA_MARKER_INST_MEAS::Clone() const` | method | `unknown_return_t` **slot** | none | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/egraf/DLDATA_MARKER_INST_MEAS.h`.

<!-- header: egraf/DLDATA_MARKER_INST_MEAS.h -->
```cpp
// Draft header for `egraf::DLDATA_MARKER_INST_MEAS`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "egraf/DLDATA_MARKER_OBJECT.h"

namespace egraf {
#pragma pack(push, 1)
class DLDATA_MARKER_INST_MEAS : public egraf::DLDATA_MARKER_OBJECT {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0038;  // +0x38, 2 bytes, observed accesses
    int16_t field_0x003a;  // +0x3a, 2 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~DLDATA_MARKER_INST_MEAS();  // slot 0
    virtual unknown_return_t Clone() const;  // slot 2
    virtual unknown_return_t LogDispListInfo(int a1) const;  // slot 5
    virtual unknown_return_t FindMarkerObjectInfo(egraf::DISPLIST const& a1, int a2) const;  // slot 6
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(egraf::DLDATA_MARKER_INST_MEAS, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(egraf::DLDATA_MARKER_INST_MEAS, field_0x003a) == 0x3a, "");
#pragma clang diagnostic pop
```
