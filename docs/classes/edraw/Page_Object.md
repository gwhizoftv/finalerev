# `edraw::Page_Object`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 72 bytes (exact) | `std::vector<edraw::Page_Object>` holds `SIZE_MAX / 72` |
| Polymorphic | yes: vtable `0x102909eb0`, 18 slots in its first group | decoded vtable |
| Base classes | `edraw::Report_Object` (public) | typeinfo |
| Functions | 5 in 2 file ranges | [559](../../source-files/559-REPORTS.CPP.md) (4), [72](../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0030` | 2 | read 2×2 | 2 | `int16_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0034` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0034` **slot** | observed accesses |
| `0x0040` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0040` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | function `edraw::Page_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 3 | function `edraw::Report_Object::GetBoundRect() const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 4 | function `edraw::Report_Object::GetBoundRect(bool) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 5 | function `edraw::Report_Object::GetDoubleBoundRect() const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 6 | function `edraw::Report_Object::GetDoubleBoundRect(bool) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 7 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 8 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&, bool) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 9 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 10 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&, bool) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 11 | function `edraw::Page_Object::IsTypeInLineage(ReportObjectType) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 12 | function `edraw::Report_Object::Hilite(HILITE_TYPE) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 13 | function `edraw::Page_Object::GetObjectTool() const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 14 | function `edraw::Page_Object::Clone() const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 15 | function `edraw::Report_Object::Clear()` | [559](../../source-files/559-REPORTS.CPP.md) |
| 16 | function `edraw::Report_Object::HitTest(EPOINT const&) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 17 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `edraw::Page_Object::~Page_Object()` | destructor | none | none | [72](../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce), [TinyXML](../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10092bdd4` | `edraw::Page_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939da8` | `edraw::Page_Object::IsTypeInLineage(ReportObjectType) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939db4` | `edraw::Page_Object::GetObjectTool() const` | method | `unknown_return_t` **slot** | none | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939dbc` | `edraw::Page_Object::Clone() const` | method | `unknown_return_t` **slot** | none | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edraw/Page_Object.h`.

<!-- header: edraw/Page_Object.h -->
```cpp
// Draft header for `edraw::Page_Object`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "edraw/Report_Object.h"

namespace edraw {
#pragma pack(push, 1)
class Page_Object : public edraw::Report_Object {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0030;  // +0x30, 2 bytes, observed accesses
    uint8_t unknown_0x0032[2];
    int64_t field_0x0034;  // +0x34, 8 bytes, observed accesses
    uint8_t unknown_0x003c[4];
    int64_t field_0x0040;  // +0x40, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~Page_Object();  // slot 0
    virtual unknown_return_t ReportObjEquivalent(edraw::Report_Object const* a1) const;  // slot 2
    virtual unknown_return_t IsTypeInLineage(ReportObjectType a1) const;  // slot 11
    virtual unknown_return_t GetObjectTool() const;  // slot 13
    virtual unknown_return_t Clone() const;  // slot 14
};
#pragma pack(pop)
}

static_assert(sizeof(edraw::Page_Object) == 72, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edraw::Page_Object, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(edraw::Page_Object, field_0x0034) == 0x34, "");
static_assert(__builtin_offsetof(edraw::Page_Object, field_0x0040) == 0x40, "");
#pragma clang diagnostic pop
```
