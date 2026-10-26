# `edraw::Meas_Att_Smartshape_Object`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 8, destructor 2, operator 1, constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 120 bytes (exact) | `std::vector<edraw::Meas_Att_Smartshape_Object>` holds `SIZE_MAX / 120` |
| Polymorphic | yes: vtable `0x102909890`, 18 slots in its first group | decoded vtable |
| Base classes | `edraw::Multi_IMT_Attached_Report_Obj` (public, offset 0); `edraw::Smartshape_Object` (public, offset 56) | typeinfo |
| Functions | 11 in 1 file range | [559](../../source-files/559-REPORTS.CPP.md) (11) |
| Declared in the header | 11 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `edraw::Meas_Att_Smartshape_Object::~Meas_Att_Smartshape_Object()` | [559](../../source-files/559-REPORTS.CPP.md) |
| 1 | function `edraw::Meas_Att_Smartshape_Object::~Meas_Att_Smartshape_Object()` | [559](../../source-files/559-REPORTS.CPP.md) |
| 2 | function `edraw::Meas_Att_Smartshape_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 3 | function `edraw::Report_Object::GetBoundRect() const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 4 | function `edraw::Report_Object::GetBoundRect(bool) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 5 | function `edraw::Report_Object::GetDoubleBoundRect() const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 6 | function `edraw::Report_Object::GetDoubleBoundRect(bool) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 7 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 8 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&, bool) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 9 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 10 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&, bool) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 11 | function `edraw::Meas_Att_Smartshape_Object::IsTypeInLineage(ReportObjectType) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 12 | function `edraw::Meas_Att_Smartshape_Object::Hilite(HILITE_TYPE) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 13 | function `edraw::Meas_Att_Smartshape_Object::GetObjectTool() const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 14 | function `edraw::Meas_Att_Smartshape_Object::Clone() const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 15 | function `edraw::Report_Object::Clear()` | [559](../../source-files/559-REPORTS.CPP.md) |
| 16 | function `edraw::Report_Object::HitTest(EPOINT const&) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 17 | function `edraw::Meas_Att_Smartshape_Object::DrawAttachmentLines(UpdateRectList*, bool) const` | [559](../../source-files/559-REPORTS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100929d68` | `edraw::Meas_Att_Smartshape_Object::Hilite(HILITE_TYPE) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100929ee0` | `edraw::Meas_Att_Smartshape_Object::HiliteRect(HILITE_TYPE, Efix32BoundRect const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092a7f0` | `edraw::Meas_Att_Smartshape_Object::DrawAttachmentLines(UpdateRectList*, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092ae1c` | `edraw::Meas_Att_Smartshape_Object::~Meas_Att_Smartshape_Object()` | destructor | none | none | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092baec` | `edraw::Meas_Att_Smartshape_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092bb6c` | `edraw::Meas_Att_Smartshape_Object::CanDrawAttachmentLine(short, unsigned short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009342c8` | `edraw::Meas_Att_Smartshape_Object::operator=(edraw::Meas_Att_Smartshape_Object const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939844` | `edraw::Meas_Att_Smartshape_Object::IsTypeInLineage(ReportObjectType) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939860` | `edraw::Meas_Att_Smartshape_Object::GetObjectTool() const` | method | `unknown_return_t` **slot** | none | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939868` | `edraw::Meas_Att_Smartshape_Object::Clone() const` | method | `unknown_return_t` **slot** | none | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939fec` | `edraw::Meas_Att_Smartshape_Object::Meas_Att_Smartshape_Object(edraw::Meas_Att_Smartshape_Object const&)` | constructor | none | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edraw/Meas_Att_Smartshape_Object.h`.

<!-- header: edraw/Meas_Att_Smartshape_Object.h -->
```cpp
// Draft header for `edraw::Meas_Att_Smartshape_Object`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edraw {
#pragma pack(push, 1)
class Meas_Att_Smartshape_Object {
public:
    // Bases from typeinfo, not written here: edraw::Multi_IMT_Attached_Report_Obj (public, offset 0); edraw::Smartshape_Object (public, offset 56).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~Meas_Att_Smartshape_Object();  // slot 0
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
    virtual unknown_return_t Hilite(HILITE_TYPE a1) const;  // slot 12
    virtual unknown_return_t GetObjectTool() const;  // slot 13
    virtual unknown_return_t Clone() const;  // slot 14
    virtual unknown_return_t vslot_15();  // slot 15: code shared with `edraw::Report_Object::Clear()`
    virtual unknown_return_t vslot_16();  // slot 16: code shared with `edraw::Report_Object::HitTest(EPOINT const&) const`
    virtual unknown_return_t DrawAttachmentLines(UpdateRectList* a1, bool a2) const;  // slot 17
    // Constructors and destructor.
    Meas_Att_Smartshape_Object(edraw::Meas_Att_Smartshape_Object const& a1);
    // Methods.
    unknown_return_t CanDrawAttachmentLine(short a1, unsigned short a2) const;
    unknown_return_t HiliteRect(HILITE_TYPE a1, Efix32BoundRect const& a2) const;
    unknown_return_t operator=(edraw::Meas_Att_Smartshape_Object const& a1);
};
#pragma pack(pop)
}
```
