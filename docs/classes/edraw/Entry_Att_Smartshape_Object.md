# `edraw::Entry_Att_Smartshape_Object`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, destructor 3, constructor 2, operator 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 160 bytes (exact) | `std::vector<edraw::Entry_Att_Smartshape_Object>` holds `SIZE_MAX / 160` |
| Polymorphic | yes: vtable `0x102909950`, 18 slots in its first group | decoded vtable |
| Base classes | `edraw::Multi_Entry_Attached_Report_Obj` (public, offset 0); `edraw::Smartshape_Object` (public, offset 64) | typeinfo |
| Functions | 8 in 2 file ranges | [559](../../source-files/559-REPORTS.CPP.md) (5), [563](../../source-files/563-EESEARCH.CPP.md) (3) |
| Declared in the header | 8 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `edraw::Entry_Att_Smartshape_Object::~Entry_Att_Smartshape_Object()` | [563](../../source-files/563-EESEARCH.CPP.md) |
| 1 | function `edraw::Entry_Att_Smartshape_Object::~Entry_Att_Smartshape_Object()` | [559](../../source-files/559-REPORTS.CPP.md) |
| 2 | function `edraw::Entry_Att_Smartshape_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 3 | function `edraw::Report_Object::GetBoundRect() const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 4 | function `edraw::Report_Object::GetBoundRect(bool) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 5 | function `edraw::Report_Object::GetDoubleBoundRect() const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 6 | function `edraw::Report_Object::GetDoubleBoundRect(bool) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 7 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 8 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&, bool) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 9 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 10 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&, bool) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 11 | function `edraw::Entry_Att_Smartshape_Object::IsTypeInLineage(ReportObjectType) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 12 | function `edraw::Report_Object::Hilite(HILITE_TYPE) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 13 | function `edraw::Entry_Att_Smartshape_Object::GetObjectTool() const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 14 | function `edraw::Entry_Att_Smartshape_Object::Clone() const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 15 | function `edraw::Report_Object::Clear()` | [559](../../source-files/559-REPORTS.CPP.md) |
| 16 | function `edraw::Report_Object::HitTest(EPOINT const&) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 17 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10092bb94` | `edraw::Entry_Att_Smartshape_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009398fc` | `edraw::Entry_Att_Smartshape_Object::~Entry_Att_Smartshape_Object()` | destructor | none | none | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939910` | `edraw::Entry_Att_Smartshape_Object::IsTypeInLineage(ReportObjectType) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939934` | `edraw::Entry_Att_Smartshape_Object::GetObjectTool() const` | method | `unknown_return_t` **slot** | none | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093993c` | `edraw::Entry_Att_Smartshape_Object::Clone() const` | method | `unknown_return_t` **slot** | none | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100973aa0` | `edraw::Entry_Att_Smartshape_Object::Entry_Att_Smartshape_Object(edraw::Entry_Att_Smartshape_Object const&)` | constructor | none | `a1` **slots** | [563](../../source-files/563-EESEARCH.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100975404` | `edraw::Entry_Att_Smartshape_Object::operator=(edraw::Entry_Att_Smartshape_Object const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [563](../../source-files/563-EESEARCH.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100975458` | `edraw::Entry_Att_Smartshape_Object::Entry_Att_Smartshape_Object()` | constructor | none | none | [563](../../source-files/563-EESEARCH.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:563` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edraw/Entry_Att_Smartshape_Object.h`.

<!-- header: edraw/Entry_Att_Smartshape_Object.h -->
```cpp
// Draft header for `edraw::Entry_Att_Smartshape_Object`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edraw {
#pragma pack(push, 1)
class Entry_Att_Smartshape_Object {
public:
    // Bases from typeinfo, not written here: edraw::Multi_Entry_Attached_Report_Obj (public, offset 0); edraw::Smartshape_Object (public, offset 64).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~Entry_Att_Smartshape_Object();  // slot 0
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
    virtual unknown_return_t vslot_12();  // slot 12: code shared with `edraw::Report_Object::Hilite(HILITE_TYPE) const`
    virtual unknown_return_t GetObjectTool() const;  // slot 13
    virtual unknown_return_t Clone() const;  // slot 14
    virtual unknown_return_t vslot_15();  // slot 15: code shared with `edraw::Report_Object::Clear()`
    virtual unknown_return_t vslot_16();  // slot 16: code shared with `edraw::Report_Object::HitTest(EPOINT const&) const`
    virtual unknown_return_t vslot_17();  // slot 17: code shared with `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()`
    // Constructors and destructor.
    Entry_Att_Smartshape_Object(edraw::Entry_Att_Smartshape_Object const& a1);
    Entry_Att_Smartshape_Object();
    // Methods.
    unknown_return_t operator=(edraw::Entry_Att_Smartshape_Object const& a1);
};
#pragma pack(pop)
}
```
