# `edraw::Fretboard_Object`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 8, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 112 bytes (exact) | `std::vector<edraw::Fretboard_Object>` holds `SIZE_MAX / 112` |
| Polymorphic | yes: vtable `0x1029097d0`, 22 slots in its first group | decoded vtable |
| Base classes | `edraw::Beat_Attached_Object` (public) | typeinfo |
| Functions | 9 in 2 file ranges | [559](../../source-files/559-REPORTS.CPP.md) (8), [72](../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 9 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | function `edraw::Fretboard_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 3 | function `edraw::Report_Object::GetBoundRect() const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 4 | function `edraw::Report_Object::GetBoundRect(bool) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 5 | function `edraw::Report_Object::GetDoubleBoundRect() const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 6 | function `edraw::Report_Object::GetDoubleBoundRect(bool) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 7 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 8 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&, bool) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 9 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 10 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&, bool) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 11 | function `edraw::Fretboard_Object::IsTypeInLineage(ReportObjectType) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 12 | function `edraw::IMT_Attached_Report_Obj::Hilite(HILITE_TYPE) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 13 | function `edraw::Chord_Object::GetObjectTool() const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 14 | function `edraw::Fretboard_Object::Clone() const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 15 | function `edraw::Report_Object::Clear()` | [559](../../source-files/559-REPORTS.CPP.md) |
| 16 | function `edraw::Report_Object::HitTest(EPOINT const&) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 17 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 18 | function `edraw::Fretboard_Object::HiliteRect(HILITE_TYPE, Efix32BoundRect const&) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 19 | function `edraw::Fretboard_Object::DrawAttachmentLine(bool, UpdateRectList*, short) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 20 | function `edraw::Fretboard_Object::UpdateObjectPositionAndAttachment(short, int) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 21 | function `edraw::Fretboard_Object::DeleteActualObjectAndUpdateMeasFlag()` | [559](../../source-files/559-REPORTS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `edraw::Fretboard_Object::~Fretboard_Object()` | destructor | none | none | [72](../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce), [TinyXML](../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10092a79c` | `edraw::Fretboard_Object::UpdateObjectPositionAndAttachment(short, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092a7ec` | `edraw::Fretboard_Object::DrawAttachmentLine(bool, UpdateRectList*, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092a974` | `edraw::Fretboard_Object::DeleteActualObjectAndUpdateMeasFlag()` | method | `unknown_return_t` **slot** | none | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092ad3c` | `edraw::Fretboard_Object::HiliteRect(HILITE_TYPE, Efix32BoundRect const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092b1f8` | `edraw::Fretboard_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939700` | `edraw::Fretboard_Object::GetObjectTool() const` | method | `unknown_return_t` **slot** | none | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093976c` | `edraw::Fretboard_Object::IsTypeInLineage(ReportObjectType) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939790` | `edraw::Fretboard_Object::Clone() const` | method | `unknown_return_t` **slot** | none | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edraw/Fretboard_Object.h`.

<!-- header: edraw/Fretboard_Object.h -->
```cpp
// Draft header for `edraw::Fretboard_Object`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "edraw/Beat_Attached_Object.h"

namespace edraw {
#pragma pack(push, 1)
class Fretboard_Object : public edraw::Beat_Attached_Object {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual ~Fretboard_Object();  // slot 0
    virtual unknown_return_t ReportObjEquivalent(edraw::Report_Object const* a1) const;  // slot 2
    virtual unknown_return_t IsTypeInLineage(ReportObjectType a1) const;  // slot 11
    virtual unknown_return_t GetObjectTool() const;  // slot 13
    virtual unknown_return_t Clone() const;  // slot 14
    virtual unknown_return_t HiliteRect(HILITE_TYPE a1, Efix32BoundRect const& a2) const;  // slot 18
    virtual unknown_return_t DrawAttachmentLine(bool a1, UpdateRectList* a2, short a3) const;  // slot 19
    virtual unknown_return_t UpdateObjectPositionAndAttachment(short a1, int a2) const;  // slot 20
    virtual unknown_return_t DeleteActualObjectAndUpdateMeasFlag();  // slot 21
};
#pragma pack(pop)
}

static_assert(sizeof(edraw::Fretboard_Object) == 112, "size from exact evidence");
```
