# `edraw::Lyric_Object`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 6, destructor 2, constructor 1, operator 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 168 bytes (exact) | `std::vector<edraw::Lyric_Object>` holds `SIZE_MAX / 168` |
| Polymorphic | yes: vtable `0x102909178`, 20 slots in its first group | decoded vtable |
| Base classes | `edraw::Entry_Attached_Report_Obj` (public) | typeinfo |
| Functions | 9 in 4 file ranges | [559](../../source-files/559-REPORTS.CPP.md) (6), [72](../../source-files/072-UsageTrackingPref.cpp.md) (1), [107](../../source-files/107-FINEXMAN.CPP.md) (1), [482](../../source-files/482-EPageMgr.cpp.md) (1) |
| Declared in the header | 9 functions; 0 commented out with a reason | |
| Fields | 12 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0034` | 2 | read 2×2; write 8×1 | 3 | `int16_t` **slot** | `field_0x0034` **slot** | observed accesses |
| `0x0036` | 2 | read 2×2 | 2 | `int16_t` **slot** | `field_0x0036` **slot** | observed accesses |
| `0x0038` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x003c` | 4 | read 4×1; write 4×1 | 2 | `int32_t` **slot** | `field_0x003c` **slot** | observed accesses |
| `0x0068` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x006c` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x006c` **slot** | observed accesses |
| `0x0070` | 8 | read 8×1; write 16×1 | 2 | `int64_t` **slot** | `field_0x0070` **slot** | observed accesses |
| `0x0080` | 8 | read 4×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0080` **slot** | observed accesses |
| `0x0088` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0088` **slot** | observed accesses |
| `0x0089` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0089` **slot** | observed accesses |
| `0x008a` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x008a` **slot** | observed accesses |
| `0x00a0` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x00a0` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | function `edraw::Lyric_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 3 | function `edraw::Report_Object::GetBoundRect() const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 4 | function `edraw::Report_Object::GetBoundRect(bool) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 5 | function `edraw::Report_Object::GetDoubleBoundRect() const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 6 | function `edraw::Report_Object::GetDoubleBoundRect(bool) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 7 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 8 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&, bool) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 9 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 10 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&, bool) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 11 | function `edraw::Lyric_Object::IsTypeInLineage(ReportObjectType) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 12 | function `edraw::IMT_Attached_Report_Obj::Hilite(HILITE_TYPE) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 13 | function `edraw::Lyric_Object::GetObjectTool() const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 14 | function `edraw::Lyric_Object::Clone() const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 15 | function `edraw::Report_Object::Clear()` | [559](../../source-files/559-REPORTS.CPP.md) |
| 16 | function `edraw::Report_Object::HitTest(EPOINT const&) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 17 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 18 | function `edraw::Lyric_Object::HiliteRect(HILITE_TYPE, Efix32BoundRect const&) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 19 | function `edraw::Lyric_Object::DrawAttachmentLine(bool, UpdateRectList*, short) const` | [559](../../source-files/559-REPORTS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `edraw::Lyric_Object::~Lyric_Object()` | destructor | none | none | [72](../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce), [TinyXML](../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x1001e16ac` | `edraw::Lyric_Object::Lyric_Object(edraw::Lyric_Object const&)` | constructor | none | `a1` **slots** | [107](../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1007f42a4` | `edraw::Lyric_Object::operator=(edraw::Lyric_Object const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x10092a808` | `edraw::Lyric_Object::DrawAttachmentLine(bool, UpdateRectList*, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092ac94` | `edraw::Lyric_Object::HiliteRect(HILITE_TYPE, Efix32BoundRect const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092b474` | `edraw::Lyric_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093913c` | `edraw::Lyric_Object::IsTypeInLineage(ReportObjectType) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939160` | `edraw::Lyric_Object::GetObjectTool() const` | method | `unknown_return_t` **slot** | none | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939168` | `edraw::Lyric_Object::Clone() const` | method | `unknown_return_t` **slot** | none | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edraw/Lyric_Object.h`.

<!-- header: edraw/Lyric_Object.h -->
```cpp
// Draft header for `edraw::Lyric_Object`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "edraw/Entry_Attached_Report_Obj.h"

namespace edraw {
#pragma pack(push, 1)
class Lyric_Object : public edraw::Entry_Attached_Report_Obj {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0034;  // +0x34, 2 bytes, observed accesses
    int16_t field_0x0036;  // +0x36, 2 bytes, observed accesses
    int16_t field_0x0038;  // +0x38, 2 bytes, observed accesses
    uint8_t unknown_0x003a[2];
    int32_t field_0x003c;  // +0x3c, 4 bytes, observed accesses
    uint8_t unknown_0x0040[40];
    int32_t field_0x0068;  // +0x68, 4 bytes, observed accesses
    int32_t field_0x006c;  // +0x6c, 4 bytes, observed accesses
    int64_t field_0x0070;  // +0x70, 8 bytes, observed accesses
    uint8_t unknown_0x0078[8];
    int64_t field_0x0080;  // +0x80, 8 bytes, observed accesses
    uint8_t field_0x0088;  // +0x88, 1 bytes, observed accesses
    uint8_t field_0x0089;  // +0x89, 1 bytes, observed accesses
    uint8_t field_0x008a;  // +0x8a, 1 bytes, observed accesses
    uint8_t unknown_0x008b[21];
    int64_t field_0x00a0;  // +0xa0, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~Lyric_Object();  // slot 0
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
    virtual unknown_return_t HiliteRect(HILITE_TYPE a1, Efix32BoundRect const& a2) const;  // slot 18
    virtual unknown_return_t DrawAttachmentLine(bool a1, UpdateRectList* a2, short a3) const;  // slot 19
    // Constructors and destructor.
    Lyric_Object(edraw::Lyric_Object const& a1);
    // Methods.
    unknown_return_t operator=(edraw::Lyric_Object const& a1);
};
#pragma pack(pop)
}

static_assert(sizeof(edraw::Lyric_Object) == 168, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edraw::Lyric_Object, field_0x0034) == 0x34, "");
static_assert(__builtin_offsetof(edraw::Lyric_Object, field_0x0036) == 0x36, "");
static_assert(__builtin_offsetof(edraw::Lyric_Object, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(edraw::Lyric_Object, field_0x003c) == 0x3c, "");
static_assert(__builtin_offsetof(edraw::Lyric_Object, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(edraw::Lyric_Object, field_0x006c) == 0x6c, "");
static_assert(__builtin_offsetof(edraw::Lyric_Object, field_0x0070) == 0x70, "");
static_assert(__builtin_offsetof(edraw::Lyric_Object, field_0x0080) == 0x80, "");
static_assert(__builtin_offsetof(edraw::Lyric_Object, field_0x0088) == 0x88, "");
static_assert(__builtin_offsetof(edraw::Lyric_Object, field_0x0089) == 0x89, "");
static_assert(__builtin_offsetof(edraw::Lyric_Object, field_0x008a) == 0x8a, "");
static_assert(__builtin_offsetof(edraw::Lyric_Object, field_0x00a0) == 0xa0, "");
#pragma clang diagnostic pop
```
