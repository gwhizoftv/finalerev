# `edraw::NOTEREPORT`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 5, destructor 3, constructor 2, template instantiation 1, operator 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 104 bytes (exact) | `std::vector<edraw::NOTEREPORT>` holds `SIZE_MAX / 104` |
| Polymorphic | yes: vtable `0x1028f6e18`, 20 slots in its first group | decoded vtable |
| Base classes | `edraw::Entry_Attached_Report_Obj` (public) | typeinfo |
| Functions | 9 in 3 file ranges | [371](../../source-files/371-StaffGroupMarkup.cpp.md) (7), [107](../../source-files/107-FINEXMAN.CPP.md) (1), [224](../../source-files/224-CCPIROTS.CPP.md) (1) |
| Declared in the header | 9 functions; 0 commented out with a reason | |
| Fields | 11 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0034` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0034` **slot** | observed accesses |
| `0x003c` | 2 | read 2×3; write 2×2 | 4 | `int16_t` **slot** | `field_0x003c` **slot** | observed accesses |
| `0x003e` | 4 | read 2×1; write 4×1 | 2 | `int32_t` **slot** | `field_0x003e` **slot** | observed accesses |
| `0x0042` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0042` **slot** | observed accesses |
| `0x0044` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0044` **slot** | observed accesses |
| `0x0046` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0046` **slot** | observed accesses |
| `0x0048` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x0050` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0050` **slot** | observed accesses |
| `0x0052` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0052` **slot** | observed accesses |
| `0x0058` | 8 | read 8×2; write 8×1 | 2 | `int64_t` **slot** | `field_0x0058` **slot** | observed accesses |
| `0x0060` | 8 | read 8×2; write 8×3 | 3 | `int64_t` **slot** | `field_0x0060` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `edraw::NOTEREPORT::~NOTEREPORT()` | [107](../../source-files/107-FINEXMAN.CPP.md) |
| 1 | function `edraw::NOTEREPORT::~NOTEREPORT()` | [371](../../source-files/371-StaffGroupMarkup.cpp.md) |
| 2 | function `edraw::NOTEREPORT::ReportObjEquivalent(edraw::Report_Object const*) const` | [371](../../source-files/371-StaffGroupMarkup.cpp.md) |
| 3 | function `edraw::Report_Object::GetBoundRect() const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 4 | function `edraw::Report_Object::GetBoundRect(bool) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 5 | function `edraw::Report_Object::GetDoubleBoundRect() const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 6 | function `edraw::Report_Object::GetDoubleBoundRect(bool) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 7 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 8 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&, bool) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 9 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 10 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&, bool) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 11 | function `edraw::NOTEREPORT::IsTypeInLineage(ReportObjectType) const` | [371](../../source-files/371-StaffGroupMarkup.cpp.md) |
| 12 | function `edraw::IMT_Attached_Report_Obj::Hilite(HILITE_TYPE) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 13 | function `EnigmaCachedFile<LIBFILE>::CreateEnigmaFile(bool)` | [224](../../source-files/224-CCPIROTS.CPP.md) |
| 14 | function `edraw::NOTEREPORT::Clone() const` | [371](../../source-files/371-StaffGroupMarkup.cpp.md) |
| 15 | function `edraw::Report_Object::Clear()` | [559](../../source-files/559-REPORTS.CPP.md) |
| 16 | function `edraw::Report_Object::HitTest(EPOINT const&) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 17 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 18 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 19 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001e0c58` | `edraw::NOTEREPORT::~NOTEREPORT()` | destructor | none | none | [107](../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1003e9470` | `edraw::NOTEREPORT::GetObjectTool() const` | template instantiation | `unknown_return_t` **slot** | none | [224](../../source-files/224-CCPIROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x100651830` | `edraw::NOTEREPORT::SetStaffLocation(StaffLocation)` | method | `unknown_return_t` **slot** | `a1` **slots** | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x1006542e8` | `edraw::NOTEREPORT::NOTEREPORT(edraw::NOTEREPORT const&)` | constructor | none | `a1` **slots** | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x1006543c4` | `edraw::NOTEREPORT::operator=(edraw::NOTEREPORT const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x1006544b8` | `edraw::NOTEREPORT::ReportObjEquivalent(edraw::Report_Object const*) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x1006545bc` | `edraw::NOTEREPORT::IsOnLine() const` | method | `unknown_return_t` **slot** | none | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x100655758` | `edraw::NOTEREPORT::IsTypeInLineage(ReportObjectType) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x10065577c` | `edraw::NOTEREPORT::Clone() const` | method | `unknown_return_t` **slot** | none | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edraw/NOTEREPORT.h`.

<!-- header: edraw/NOTEREPORT.h -->
```cpp
// Draft header for `edraw::NOTEREPORT`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "edraw/Entry_Attached_Report_Obj.h"

namespace edraw {
#pragma pack(push, 1)
class NOTEREPORT : public edraw::Entry_Attached_Report_Obj {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0034;  // +0x34, 8 bytes, observed accesses
    int16_t field_0x003c;  // +0x3c, 2 bytes, observed accesses
    int32_t field_0x003e;  // +0x3e, 4 bytes, observed accesses
    int16_t field_0x0042;  // +0x42, 2 bytes, observed accesses
    int16_t field_0x0044;  // +0x44, 2 bytes, observed accesses
    int16_t field_0x0046;  // +0x46, 2 bytes, observed accesses
    int64_t field_0x0048;  // +0x48, 8 bytes, observed accesses
    int16_t field_0x0050;  // +0x50, 2 bytes, observed accesses
    int16_t field_0x0052;  // +0x52, 2 bytes, observed accesses
    uint8_t unknown_0x0054[4];
    int64_t field_0x0058;  // +0x58, 8 bytes, observed accesses
    int64_t field_0x0060;  // +0x60, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~NOTEREPORT();  // slot 0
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
    virtual unknown_return_t vslot_17();  // slot 17: code shared with `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()`
    virtual unknown_return_t vslot_18();  // slot 18: code shared with `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()`
    virtual unknown_return_t vslot_19();  // slot 19: code shared with `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()`
    // Constructors and destructor.
    NOTEREPORT(edraw::NOTEREPORT const& a1);
    // Methods.
    unknown_return_t IsOnLine() const;
    unknown_return_t SetStaffLocation(StaffLocation a1);
    unknown_return_t operator=(edraw::NOTEREPORT const& a1);
};
#pragma pack(pop)
}

static_assert(sizeof(edraw::NOTEREPORT) == 104, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edraw::NOTEREPORT, field_0x0034) == 0x34, "");
static_assert(__builtin_offsetof(edraw::NOTEREPORT, field_0x003c) == 0x3c, "");
static_assert(__builtin_offsetof(edraw::NOTEREPORT, field_0x003e) == 0x3e, "");
static_assert(__builtin_offsetof(edraw::NOTEREPORT, field_0x0042) == 0x42, "");
static_assert(__builtin_offsetof(edraw::NOTEREPORT, field_0x0044) == 0x44, "");
static_assert(__builtin_offsetof(edraw::NOTEREPORT, field_0x0046) == 0x46, "");
static_assert(__builtin_offsetof(edraw::NOTEREPORT, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(edraw::NOTEREPORT, field_0x0050) == 0x50, "");
static_assert(__builtin_offsetof(edraw::NOTEREPORT, field_0x0052) == 0x52, "");
static_assert(__builtin_offsetof(edraw::NOTEREPORT, field_0x0058) == 0x58, "");
static_assert(__builtin_offsetof(edraw::NOTEREPORT, field_0x0060) == 0x60, "");
#pragma clang diagnostic pop
```
