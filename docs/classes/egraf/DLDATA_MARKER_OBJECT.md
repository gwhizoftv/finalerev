# `egraf::DLDATA_MARKER_OBJECT`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 4, method 3, constructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 56 bytes (at most) | `operator new(56)` before its constructor (smallest of 56, 64, 72: larger ones allocate derived objects) |
| Polymorphic | yes: vtable `0x1028fed08`, 7 slots in its first group | decoded vtable |
| Base classes | `egraf::DLDATA` (public) | typeinfo |
| Functions | 8 in 3 file ranges | [460](../../source-files/460-PLROTS.CPP.md) (4), [72](../../source-files/072-UsageTrackingPref.cpp.md) (3), [287](../../source-files/287-FRETEDITDLG.CPP.md) (1) |
| Declared in the header | 8 functions; 0 commented out with a reason | |
| Fields | 6 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0014` | 1 | read 1×1; write 1×1; write 2×1 | 3 | `uint8_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0015` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0015` **slot** | observed accesses |
| `0x0016` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0016` **slot** | observed accesses |
| `0x0020` | 8 | write 8×2; write 16×1 | 2 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 8 | write 8×1; write 16×1 | 1 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0030` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | function `egraf::DLDATA_MARKER_OBJECT::Clone() const` | [460](../../source-files/460-PLROTS.CPP.md) |
| 3 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 5 | function `egraf::DLDATA_MARKER_OBJECT::LogDispListInfo(int) const` | [460](../../source-files/460-PLROTS.CPP.md) |
| 6 | function `DialogControllerBase::beginEdit()` | [287](../../source-files/287-FRETEDITDLG.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `egraf::DLDATA_MARKER_OBJECT::OffsetObject(double, double)` | destructor | none | `a1`, `a2` **slots** | [72](../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce), [TinyXML](../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10013ab50` | `egraf::DLDATA_MARKER_OBJECT::PlayObject(egraf::EGraphicsContextHard&) const` | destructor | none | `a1` **slots** | [72](../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce), [TinyXML](../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10013ab50` | `egraf::DLDATA_MARKER_OBJECT::~DLDATA_MARKER_OBJECT()` | destructor | none | none | [72](../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce), [TinyXML](../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x1004df348` | `egraf::DLDATA_MARKER_OBJECT::FindMarkerObjectInfo(egraf::DISPLIST const&, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [287](../../source-files/287-FRETEDITDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce), [TinyXML](../../THIRD-PARTY.md#tinyxml) | `juce-corroborated-definition; tinyxml-corroborated-definition; range-inference:287; folded/shared-origins` |
| `0x10079c33c` | `egraf::DLDATA_MARKER_OBJECT::DLDATA_MARKER_OBJECT(egraf::DispListInstruction)` | constructor | none | `a1` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079d3e0` | `egraf::DLDATA_MARKER_OBJECT::LogDispListInfo(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079e7e4` | `egraf::DLDATA_MARKER_OBJECT::Clone() const` | method | `unknown_return_t` **slot** | none | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x10079f468` | `egraf::DLDATA_MARKER_OBJECT::DLDATA_MARKER_OBJECT(egraf::DLDATA_MARKER_OBJECT const&)` | constructor | none | `a1` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/egraf/DLDATA_MARKER_OBJECT.h`.

<!-- header: egraf/DLDATA_MARKER_OBJECT.h -->
```cpp
// Draft header for `egraf::DLDATA_MARKER_OBJECT`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "egraf/DLDATA.h"

namespace egraf {
#pragma pack(push, 1)
class DLDATA_MARKER_OBJECT : public egraf::DLDATA {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t field_0x0014;  // +0x14, 1 bytes, observed accesses
    uint8_t field_0x0015;  // +0x15, 1 bytes, observed accesses
    int64_t field_0x0016;  // +0x16, 8 bytes, observed accesses
    uint8_t unknown_0x001e[2];
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~DLDATA_MARKER_OBJECT();  // slot 0
    virtual unknown_return_t Clone() const;  // slot 2
    virtual unknown_return_t LogDispListInfo(int a1) const;  // slot 5
    virtual unknown_return_t FindMarkerObjectInfo(egraf::DISPLIST const& a1, int a2) const;  // slot 6
    // Constructors and destructor.
    DLDATA_MARKER_OBJECT(egraf::DispListInstruction a1);
    DLDATA_MARKER_OBJECT(egraf::DLDATA_MARKER_OBJECT const& a1);
    // Methods.
    unknown_return_t OffsetObject(double a1, double a2);
    unknown_return_t PlayObject(egraf::EGraphicsContextHard& a1) const;
};
#pragma pack(pop)
}

static_assert(sizeof(egraf::DLDATA_MARKER_OBJECT) == 56, "size from at most evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(egraf::DLDATA_MARKER_OBJECT, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(egraf::DLDATA_MARKER_OBJECT, field_0x0015) == 0x15, "");
static_assert(__builtin_offsetof(egraf::DLDATA_MARKER_OBJECT, field_0x0016) == 0x16, "");
static_assert(__builtin_offsetof(egraf::DLDATA_MARKER_OBJECT, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(egraf::DLDATA_MARKER_OBJECT, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(egraf::DLDATA_MARKER_OBJECT, field_0x0030) == 0x30, "");
#pragma clang diagnostic pop
```
