# `edraw::Articulation_Object`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, destructor 2, operator 1, constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 112 bytes (exact) | `std::vector<edraw::Articulation_Object>` holds `SIZE_MAX / 112` |
| Polymorphic | yes: vtable `0x1029090b0`, 20 slots in its first group | decoded vtable |
| Base classes | `edraw::Entry_Attached_Report_Obj` (public) | typeinfo |
| Functions | 7 in 4 file ranges | [559](../../source-files/559-REPORTS.CPP.md) (4), [72](../../source-files/072-UsageTrackingPref.cpp.md) (1), [78](../../source-files/078-IMRKROTS.CPP.md) (1), [107](../../source-files/107-FINEXMAN.CPP.md) (1) |
| Declared in the header | 7 functions; 0 commented out with a reason | |
| Fields | 7 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0034` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0034` **slot** | observed accesses |
| `0x0068` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x0069` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0069` **slot** | observed accesses |
| `0x006a` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x006a` **slot** | observed accesses |
| `0x006c` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x006c` **slot** | observed accesses |
| `0x006d` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x006d` **slot** | observed accesses |
| `0x006e` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x006e` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | function `edraw::Articulation_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 3 | function `edraw::Report_Object::GetBoundRect() const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 4 | function `edraw::Report_Object::GetBoundRect(bool) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 5 | function `edraw::Report_Object::GetDoubleBoundRect() const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 6 | function `edraw::Report_Object::GetDoubleBoundRect(bool) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 7 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 8 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&, bool) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 9 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 10 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&, bool) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 11 | function `edraw::Articulation_Object::IsTypeInLineage(ReportObjectType) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 12 | function `edraw::IMT_Attached_Report_Obj::Hilite(HILITE_TYPE) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 13 | function `edraw::Articulation_Object::GetObjectTool() const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 14 | function `edraw::Articulation_Object::Clone() const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 15 | function `edraw::Report_Object::Clear()` | [559](../../source-files/559-REPORTS.CPP.md) |
| 16 | function `edraw::Report_Object::HitTest(EPOINT const&) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 17 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 18 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 19 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `edraw::Articulation_Object::~Articulation_Object()` | destructor | none | none | [72](../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce), [TinyXML](../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10015d3c0` | `edraw::Articulation_Object::operator=(edraw::Articulation_Object const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [78](../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x1001e1bd0` | `edraw::Articulation_Object::Articulation_Object(edraw::Articulation_Object const&)` | constructor | none | `a1` **slots** | [107](../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x10092b3f4` | `edraw::Articulation_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009390c8` | `edraw::Articulation_Object::IsTypeInLineage(ReportObjectType) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009390ec` | `edraw::Articulation_Object::GetObjectTool() const` | method | `unknown_return_t` **slot** | none | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009390f4` | `edraw::Articulation_Object::Clone() const` | method | `unknown_return_t` **slot** | none | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edraw/Articulation_Object.h`.

<!-- header: edraw/Articulation_Object.h -->
```cpp
// Draft header for `edraw::Articulation_Object`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "edraw/Entry_Attached_Report_Obj.h"

namespace edraw {
#pragma pack(push, 1)
class Articulation_Object : public edraw::Entry_Attached_Report_Obj {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0034;  // +0x34, 2 bytes, observed accesses
    uint8_t unknown_0x0036[50];
    uint8_t field_0x0068;  // +0x68, 1 bytes, observed accesses
    uint8_t field_0x0069;  // +0x69, 1 bytes, observed accesses
    int16_t field_0x006a;  // +0x6a, 2 bytes, observed accesses
    uint8_t field_0x006c;  // +0x6c, 1 bytes, observed accesses
    uint8_t field_0x006d;  // +0x6d, 1 bytes, observed accesses
    uint8_t field_0x006e;  // +0x6e, 1 bytes, observed accesses
    uint8_t unknown_0x006f[1];
    // Virtual functions in vtable slot order.
    virtual ~Articulation_Object();  // slot 0
    virtual unknown_return_t ReportObjEquivalent(edraw::Report_Object const* a1) const;  // slot 2
    virtual unknown_return_t vslot_3();  // slot 3: code shared with `edraw::Report_Object::GetBoundRect() const`
    virtual unknown_return_t vslot_4();  // slot 4: code shared with `edraw::Report_Object::GetBoundRect(bool) const`
    virtual unknown_return_t vslot_5();  // slot 5: code shared with `edraw::Report_Object::GetDoubleBoundRect() const`
    virtual unknown_return_t vslot_6();  // slot 6: code shared with `edraw::Report_Object::GetDoubleBoundRect(bool) const`
    virtual unknown_return_t vslot_7();  // slot 7: code shared with `edraw::Report_Object::GetBoundRect(Efix32BoundRect&) const`
    virtual unknown_return_t vslot_8();  // slot 8: code shared with `edraw::Report_Object::GetBoundRect(Efix32BoundRect&, bool) const`
    virtual unknown_return_t vslot_9();  // slot 9: code shared with `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&) const`
    virtual unknown_return_t vslot_10();  // slot 10: code shared with `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&, bool) const`
    virtual unknown_return_t IsTypeInLineage(ReportObjectType a1) const;  // slot 11
    virtual unknown_return_t vslot_12();  // slot 12: code shared with `edraw::IMT_Attached_Report_Obj::Hilite(HILITE_TYPE) const`
    virtual unknown_return_t GetObjectTool() const;  // slot 13
    virtual unknown_return_t Clone() const;  // slot 14
    virtual unknown_return_t vslot_15();  // slot 15: code shared with `edraw::Report_Object::Clear()`
    virtual unknown_return_t vslot_16();  // slot 16: code shared with `edraw::Report_Object::HitTest(EPOINT const&) const`
    // Constructors and destructor.
    Articulation_Object(edraw::Articulation_Object const& a1);
    // Methods.
    unknown_return_t operator=(edraw::Articulation_Object const& a1);
};
#pragma pack(pop)
}

static_assert(sizeof(edraw::Articulation_Object) == 112, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edraw::Articulation_Object, field_0x0034) == 0x34, "");
static_assert(__builtin_offsetof(edraw::Articulation_Object, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(edraw::Articulation_Object, field_0x0069) == 0x69, "");
static_assert(__builtin_offsetof(edraw::Articulation_Object, field_0x006a) == 0x6a, "");
static_assert(__builtin_offsetof(edraw::Articulation_Object, field_0x006c) == 0x6c, "");
static_assert(__builtin_offsetof(edraw::Articulation_Object, field_0x006d) == 0x6d, "");
static_assert(__builtin_offsetof(edraw::Articulation_Object, field_0x006e) == 0x6e, "");
#pragma clang diagnostic pop
```
