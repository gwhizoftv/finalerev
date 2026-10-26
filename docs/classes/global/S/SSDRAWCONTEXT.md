# `SSDRAWCONTEXT`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 18 bytes | |
| Polymorphic | yes: vtable `0x1028eac70`, 4 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 4 in 2 file ranges | [263](../../../source-files/263-MergerReportDialog.cpp.md) (3), [72](../../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0010` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | function `SSDRAWCONTEXT::Clear()` | [263](../../../source-files/263-MergerReportDialog.cpp.md) |
| 3 | function `SSDRAWCONTEXT::SmartShapeAdjContext(SS_CONTEXT&, short) const` | [263](../../../source-files/263-MergerReportDialog.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `SSDRAWCONTEXT::~SSDRAWCONTEXT()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x100467810` | `SSDRAWCONTEXT::SmartShapeAdjContext(SS_CONTEXT&, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100467d80` | `SSDRAWCONTEXT::SmartShapeValidContext(SS_CONTEXT const&, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100476f18` | `SSDRAWCONTEXT::Clear()` | method | `unknown_return_t` **slot** | none | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/SSDRAWCONTEXT.h`.

<!-- header: global/S/SSDRAWCONTEXT.h -->
```cpp
// Draft header for `SSDRAWCONTEXT`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class SSDRAWCONTEXT {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int16_t field_0x0010;  // +0x10, 2 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~SSDRAWCONTEXT();  // slot 0
    virtual unknown_return_t Clear();  // slot 2
    virtual unknown_return_t SmartShapeAdjContext(SS_CONTEXT& a1, short a2) const;  // slot 3
    // Methods.
    unknown_return_t SmartShapeValidContext(SS_CONTEXT const& a1, short a2) const;
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(SSDRAWCONTEXT, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(SSDRAWCONTEXT, field_0x0010) == 0x10, "");
#pragma clang diagnostic pop
```
