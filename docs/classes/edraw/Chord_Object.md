# `edraw::Chord_Object`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 9, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 112 bytes (exact) | `std::vector<edraw::Chord_Object>` holds `SIZE_MAX / 112` |
| Polymorphic | yes: vtable `0x102909710`, 22 slots in its first group | decoded vtable |
| Base classes | `edraw::Beat_Attached_Object` (public) | typeinfo |
| Functions | 10 in 2 file ranges | [559](../../source-files/559-REPORTS.CPP.md) (9), [72](../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 10 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | function `edraw::Chord_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 3 | function `edraw::Report_Object::GetBoundRect() const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 4 | function `edraw::Report_Object::GetBoundRect(bool) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 5 | function `edraw::Report_Object::GetDoubleBoundRect() const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 6 | function `edraw::Report_Object::GetDoubleBoundRect(bool) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 7 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 8 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&, bool) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 9 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 10 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&, bool) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 11 | function `edraw::Chord_Object::IsTypeInLineage(ReportObjectType) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 12 | function `edraw::IMT_Attached_Report_Obj::Hilite(HILITE_TYPE) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 13 | function `edraw::Chord_Object::GetObjectTool() const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 14 | function `edraw::Chord_Object::Clone() const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 15 | function `edraw::Report_Object::Clear()` | [559](../../source-files/559-REPORTS.CPP.md) |
| 16 | function `edraw::Report_Object::HitTest(EPOINT const&) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 17 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 18 | function `edraw::Chord_Object::HiliteRect(HILITE_TYPE, Efix32BoundRect const&) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 19 | function `edraw::Chord_Object::DrawAttachmentLine(bool, UpdateRectList*, short) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 20 | function `edraw::Chord_Object::UpdateObjectPositionAndAttachment(short, int) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 21 | function `edraw::Chord_Object::DeleteActualObjectAndUpdateMeasFlag()` | [559](../../source-files/559-REPORTS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `edraw::Chord_Object::~Chord_Object()` | destructor | none | none | [72](../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce), [TinyXML](../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10092a5b4` | `edraw::Chord_Object::BuildObject(short, short, short, ChordAssign const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092a6e0` | `edraw::Chord_Object::UpdateObjectPositionAndAttachment(short, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092a7c8` | `edraw::Chord_Object::DrawAttachmentLine(bool, UpdateRectList*, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092a960` | `edraw::Chord_Object::DeleteActualObjectAndUpdateMeasFlag()` | method | `unknown_return_t` **slot** | none | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092abb4` | `edraw::Chord_Object::HiliteRect(HILITE_TYPE, Efix32BoundRect const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092b190` | `edraw::Chord_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009396dc` | `edraw::Chord_Object::IsTypeInLineage(ReportObjectType) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939700` | `edraw::Chord_Object::GetObjectTool() const` | method | `unknown_return_t` **slot** | none | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939708` | `edraw::Chord_Object::Clone() const` | method | `unknown_return_t` **slot** | none | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edraw/Chord_Object.h`.

<!-- header: edraw/Chord_Object.h -->
```cpp
// Draft header for `edraw::Chord_Object`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "edraw/Beat_Attached_Object.h"

namespace edraw {
#pragma pack(push, 1)
class Chord_Object : public edraw::Beat_Attached_Object {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual ~Chord_Object();  // slot 0
    virtual unknown_return_t ReportObjEquivalent(edraw::Report_Object const* a1) const;  // slot 2
    virtual unknown_return_t IsTypeInLineage(ReportObjectType a1) const;  // slot 11
    virtual unknown_return_t GetObjectTool() const;  // slot 13
    virtual unknown_return_t Clone() const;  // slot 14
    virtual unknown_return_t HiliteRect(HILITE_TYPE a1, Efix32BoundRect const& a2) const;  // slot 18
    virtual unknown_return_t DrawAttachmentLine(bool a1, UpdateRectList* a2, short a3) const;  // slot 19
    virtual unknown_return_t UpdateObjectPositionAndAttachment(short a1, int a2) const;  // slot 20
    virtual unknown_return_t DeleteActualObjectAndUpdateMeasFlag();  // slot 21
    // Methods.
    unknown_return_t BuildObject(short a1, short a2, short a3, ChordAssign const& a4);
};
#pragma pack(pop)
}

static_assert(sizeof(edraw::Chord_Object) == 112, "size from exact evidence");
```
