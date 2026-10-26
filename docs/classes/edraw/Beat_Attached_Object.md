# `edraw::Beat_Attached_Object`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2, operator 1, constructor 1, method 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 112 bytes (at most) | `operator new(112)` before its constructor (smallest of 112, 128: larger ones allocate derived objects) |
| Polymorphic | yes: vtable `0x10290a160`, 22 slots in its first group | decoded vtable |
| Base classes | `edraw::IMT_Attached_Report_Obj` (public) | typeinfo |
| Functions | 4 in 2 file ranges | [559](../../source-files/559-REPORTS.CPP.md) (3), [635](../../source-files/635-after-last-initializer.md) (1) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0034` | 4 | write 4×2 | 2 | `int32_t` **slot** | `field_0x0034` **slot** | observed accesses |
| `0x0038` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x003a` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x003a` **slot** | observed accesses |
| `0x003c` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x003c` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](../../source-files/635-after-last-initializer.md) |
| 1 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](../../source-files/635-after-last-initializer.md) |
| 2 | function `edraw::IMT_Attached_Report_Obj::ReportObjEquivalent(edraw::Report_Object const*) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 3 | function `edraw::Report_Object::GetBoundRect() const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 4 | function `edraw::Report_Object::GetBoundRect(bool) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 5 | function `edraw::Report_Object::GetDoubleBoundRect() const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 6 | function `edraw::Report_Object::GetDoubleBoundRect(bool) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 7 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 8 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&, bool) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 9 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 10 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&, bool) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 11 | function `edraw::Beat_Attached_Object::IsTypeInLineage(ReportObjectType) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 12 | function `edraw::IMT_Attached_Report_Obj::Hilite(HILITE_TYPE) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 13 | external `___cxa_pure_virtual` |  |
| 14 | external `___cxa_pure_virtual` |  |
| 15 | function `edraw::Report_Object::Clear()` | [559](../../source-files/559-REPORTS.CPP.md) |
| 16 | function `edraw::Report_Object::HitTest(EPOINT const&) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 17 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 18 | external `___cxa_pure_virtual` |  |
| 19 | external `___cxa_pure_virtual` |  |
| 20 | external `___cxa_pure_virtual` |  |
| 21 | external `___cxa_pure_virtual` |  |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10092a428` | `edraw::Beat_Attached_Object::operator=(edraw::Beat_Attached_Object const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092a46c` | `edraw::Beat_Attached_Object::Beat_Attached_Object(edraw::Beat_Attached_Object const&)` | constructor | none | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939fd4` | `edraw::Beat_Attached_Object::IsTypeInLineage(ReportObjectType) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100b098c4` | `edraw::Beat_Attached_Object::~Beat_Attached_Object()` | destructor | none | none | [635](../../source-files/635-after-last-initializer.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:635` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edraw/Beat_Attached_Object.h`.

<!-- header: edraw/Beat_Attached_Object.h -->
```cpp
// Draft header for `edraw::Beat_Attached_Object`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "edraw/IMT_Attached_Report_Obj.h"

namespace edraw {
#pragma pack(push, 1)
class Beat_Attached_Object : public edraw::IMT_Attached_Report_Obj {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0034;  // +0x34, 4 bytes, observed accesses
    int16_t field_0x0038;  // +0x38, 2 bytes, observed accesses
    int16_t field_0x003a;  // +0x3a, 2 bytes, observed accesses
    int16_t field_0x003c;  // +0x3c, 2 bytes, observed accesses
    uint8_t unknown_0x003e[50];
    // Virtual functions in vtable slot order.
    virtual ~Beat_Attached_Object();  // slot 0
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `edraw::IMT_Attached_Report_Obj::ReportObjEquivalent(edraw::Report_Object const*) const`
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
    virtual unknown_return_t pure_slot_13() = 0;  // slot 13: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_14() = 0;  // slot 14: pure virtual, name not recorded
    virtual unknown_return_t vslot_15();  // slot 15: code shared with `edraw::Report_Object::Clear()`
    virtual unknown_return_t vslot_16();  // slot 16: code shared with `edraw::Report_Object::HitTest(EPOINT const&) const`
    virtual unknown_return_t vslot_17();  // slot 17: code shared with `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()`
    virtual unknown_return_t pure_slot_18() = 0;  // slot 18: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_19() = 0;  // slot 19: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_20() = 0;  // slot 20: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_21() = 0;  // slot 21: pure virtual, name not recorded
    // Constructors and destructor.
    Beat_Attached_Object(edraw::Beat_Attached_Object const& a1);
    // Methods.
    unknown_return_t operator=(edraw::Beat_Attached_Object const& a1);
};
#pragma pack(pop)
}

static_assert(sizeof(edraw::Beat_Attached_Object) == 112, "size from at most evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edraw::Beat_Attached_Object, field_0x0034) == 0x34, "");
static_assert(__builtin_offsetof(edraw::Beat_Attached_Object, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(edraw::Beat_Attached_Object, field_0x003a) == 0x3a, "");
static_assert(__builtin_offsetof(edraw::Beat_Attached_Object, field_0x003c) == 0x3c, "");
#pragma clang diagnostic pop
```
