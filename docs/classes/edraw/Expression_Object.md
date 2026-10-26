# `edraw::Expression_Object`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 9, destructor 2, constructor 1, operator 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 128 bytes (exact) | `std::vector<edraw::Expression_Object>` holds `SIZE_MAX / 128` |
| Polymorphic | yes: vtable `0x1029088d8`, 22 slots in its first group | decoded vtable |
| Base classes | `edraw::Beat_Attached_Object` (public) | typeinfo |
| Functions | 12 in 2 file ranges | [559](../../source-files/559-REPORTS.CPP.md) (11), [72](../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 12 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0078` | 2 | read 2×2; write 2×2 | 4 | `int16_t` **slot** | `field_0x0078` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | function `edraw::Expression_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 3 | function `edraw::Report_Object::GetBoundRect() const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 4 | function `edraw::Report_Object::GetBoundRect(bool) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 5 | function `edraw::Report_Object::GetDoubleBoundRect() const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 6 | function `edraw::Report_Object::GetDoubleBoundRect(bool) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 7 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 8 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&, bool) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 9 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 10 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&, bool) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 11 | function `edraw::Expression_Object::IsTypeInLineage(ReportObjectType) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 12 | function `edraw::IMT_Attached_Report_Obj::Hilite(HILITE_TYPE) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 13 | function `edraw::Expression_Object::GetObjectTool() const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 14 | function `edraw::Expression_Object::Clone() const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 15 | function `edraw::Report_Object::Clear()` | [559](../../source-files/559-REPORTS.CPP.md) |
| 16 | function `edraw::Report_Object::HitTest(EPOINT const&) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 17 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 18 | function `edraw::Expression_Object::HiliteRect(HILITE_TYPE, Efix32BoundRect const&) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 19 | function `edraw::Expression_Object::DrawAttachmentLine(bool, UpdateRectList*, short) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 20 | function `edraw::Expression_Object::UpdateObjectPositionAndAttachment(short, int) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 21 | function `edraw::Expression_Object::DeleteActualObjectAndUpdateMeasFlag()` | [559](../../source-files/559-REPORTS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `edraw::Expression_Object::~Expression_Object()` | destructor | none | none | [72](../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce), [TinyXML](../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10092a4d0` | `edraw::Expression_Object::Expression_Object(edraw::Expression_Object const&)` | constructor | none | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092a52c` | `edraw::Expression_Object::BuildObject(short, short, MeasExprAssign const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092a5dc` | `edraw::Expression_Object::operator=(edraw::Expression_Object const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092a640` | `edraw::Expression_Object::UpdateObjectPositionAndAttachment(short, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092a7a4` | `edraw::Expression_Object::DrawAttachmentLine(bool, UpdateRectList*, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092a950` | `edraw::Expression_Object::DeleteActualObjectAndUpdateMeasFlag()` | method | `unknown_return_t` **slot** | none | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092aad4` | `edraw::Expression_Object::HiliteRect(HILITE_TYPE, Efix32BoundRect const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092b118` | `edraw::Expression_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093962c` | `edraw::Expression_Object::IsTypeInLineage(ReportObjectType) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939650` | `edraw::Expression_Object::GetObjectTool() const` | method | `unknown_return_t` **slot** | none | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939658` | `edraw::Expression_Object::Clone() const` | method | `unknown_return_t` **slot** | none | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edraw/Expression_Object.h`.

<!-- header: edraw/Expression_Object.h -->
```cpp
// Draft header for `edraw::Expression_Object`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "edraw/Beat_Attached_Object.h"

namespace edraw {
#pragma pack(push, 1)
class Expression_Object : public edraw::Beat_Attached_Object {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0070[8];
    int16_t field_0x0078;  // +0x78, 2 bytes, observed accesses
    uint8_t unknown_0x007a[6];
    // Virtual functions in vtable slot order.
    virtual ~Expression_Object();  // slot 0
    virtual unknown_return_t ReportObjEquivalent(edraw::Report_Object const* a1) const;  // slot 2
    virtual unknown_return_t IsTypeInLineage(ReportObjectType a1) const;  // slot 11
    virtual unknown_return_t GetObjectTool() const;  // slot 13
    virtual unknown_return_t Clone() const;  // slot 14
    virtual unknown_return_t HiliteRect(HILITE_TYPE a1, Efix32BoundRect const& a2) const;  // slot 18
    virtual unknown_return_t DrawAttachmentLine(bool a1, UpdateRectList* a2, short a3) const;  // slot 19
    virtual unknown_return_t UpdateObjectPositionAndAttachment(short a1, int a2) const;  // slot 20
    virtual unknown_return_t DeleteActualObjectAndUpdateMeasFlag();  // slot 21
    // Constructors and destructor.
    Expression_Object(edraw::Expression_Object const& a1);
    // Methods.
    unknown_return_t BuildObject(short a1, short a2, MeasExprAssign const& a3);
    unknown_return_t operator=(edraw::Expression_Object const& a1);
};
#pragma pack(pop)
}

static_assert(sizeof(edraw::Expression_Object) == 128, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edraw::Expression_Object, field_0x0078) == 0x78, "");
#pragma clang diagnostic pop
```
