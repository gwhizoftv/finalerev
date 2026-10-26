# `edraw::Report_Object`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 12, destructor 3, operator 2, constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 48 bytes | |
| Polymorphic | yes: vtable `0x1029087e0`, 18 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 17 in 3 file ranges | [559](../../source-files/559-REPORTS.CPP.md) (15), [72](../../source-files/072-UsageTrackingPref.cpp.md) (1), [635](../../source-files/635-after-last-initializer.md) (1) |
| Declared in the header | 17 functions; 0 commented out with a reason | |
| Fields | 6 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | read 8×2; read 16×2; write 16×3 | 7 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | read 8×2; read 16×2; write 16×3 | 7 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x002c` | 4 | read 4×3; write 4×3 | 5 | `int32_t` **slot** | `field_0x002c` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](../../source-files/635-after-last-initializer.md) |
| 1 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](../../source-files/635-after-last-initializer.md) |
| 2 | function `edraw::Report_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 3 | function `edraw::Report_Object::GetBoundRect() const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 4 | function `edraw::Report_Object::GetBoundRect(bool) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 5 | function `edraw::Report_Object::GetDoubleBoundRect() const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 6 | function `edraw::Report_Object::GetDoubleBoundRect(bool) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 7 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 8 | function `edraw::Report_Object::GetBoundRect(Efix32BoundRect&, bool) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 9 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 10 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&, bool) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 11 | external `___cxa_pure_virtual` |  |
| 12 | function `edraw::Report_Object::Hilite(HILITE_TYPE) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 13 | external `___cxa_pure_virtual` |  |
| 14 | external `___cxa_pure_virtual` |  |
| 15 | function `edraw::Report_Object::Clear()` | [559](../../source-files/559-REPORTS.CPP.md) |
| 16 | function `edraw::Report_Object::HitTest(EPOINT const&) const` | [559](../../source-files/559-REPORTS.CPP.md) |
| 17 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `edraw::Report_Object::DrawAttachmentLines(UpdateRectList*, bool) const` | destructor | none | `a1`, `a2` **slots** | [72](../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce), [TinyXML](../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x100929654` | `edraw::Report_Object::Report_Object(edraw::Report_Object const&)` | constructor | none | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100929684` | `edraw::Report_Object::operator=(edraw::Report_Object const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009296a8` | `edraw::Report_Object::operator==(edraw::Report_Object const&) const` | operator | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100929718` | `edraw::Report_Object::GetBoundRect() const` | method | `unknown_return_t` **slot** | none | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100929824` | `edraw::Report_Object::GetBoundRect(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100929844` | `edraw::Report_Object::GetDoubleBoundRect() const` | method | `unknown_return_t` **slot** | none | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100929854` | `edraw::Report_Object::GetDoubleBoundRect(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092987c` | `edraw::Report_Object::GetBoundRect(Efix32BoundRect&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100929988` | `edraw::Report_Object::GetBoundRect(Efix32BoundRect&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100929b64` | `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100929b74` | `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100929ff4` | `edraw::Report_Object::Hilite(HILITE_TYPE) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092a210` | `edraw::Report_Object::Clear()` | method | `unknown_return_t` **slot** | none | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092a230` | `edraw::Report_Object::HitTest(EPOINT const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092ae6c` | `edraw::Report_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100b098c4` | `edraw::Report_Object::~Report_Object()` | destructor | none | none | [635](../../source-files/635-after-last-initializer.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:635` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edraw/Report_Object.h`.

<!-- header: edraw/Report_Object.h -->
```cpp
// Draft header for `edraw::Report_Object`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edraw {
#pragma pack(push, 1)
class Report_Object {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    int32_t field_0x0028;  // +0x28, 4 bytes, observed accesses
    int32_t field_0x002c;  // +0x2c, 4 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~Report_Object();  // slot 0
    virtual unknown_return_t ReportObjEquivalent(edraw::Report_Object const* a1) const;  // slot 2
    virtual unknown_return_t GetBoundRect() const;  // slot 3
    virtual unknown_return_t GetBoundRect(bool a1) const;  // slot 4
    virtual unknown_return_t GetDoubleBoundRect() const;  // slot 5
    virtual unknown_return_t GetDoubleBoundRect(bool a1) const;  // slot 6
    virtual unknown_return_t GetBoundRect(Efix32BoundRect& a1) const;  // slot 7
    virtual unknown_return_t GetBoundRect(Efix32BoundRect& a1, bool a2) const;  // slot 8
    virtual unknown_return_t GetDoubleBoundRect(eDoubleBoundRect& a1) const;  // slot 9
    virtual unknown_return_t GetDoubleBoundRect(eDoubleBoundRect& a1, bool a2) const;  // slot 10
    virtual unknown_return_t pure_slot_11() = 0;  // slot 11: pure virtual, name not recorded
    virtual unknown_return_t Hilite(HILITE_TYPE a1) const;  // slot 12
    virtual unknown_return_t pure_slot_13() = 0;  // slot 13: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_14() = 0;  // slot 14: pure virtual, name not recorded
    virtual unknown_return_t Clear();  // slot 15
    virtual unknown_return_t HitTest(EPOINT const& a1) const;  // slot 16
    virtual unknown_return_t DrawAttachmentLines(UpdateRectList* a1, bool a2) const;  // slot 17
    // Constructors and destructor.
    Report_Object(edraw::Report_Object const& a1);
    // Methods.
    unknown_return_t operator=(edraw::Report_Object const& a1);
    unknown_return_t operator==(edraw::Report_Object const& a1) const;
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edraw::Report_Object, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(edraw::Report_Object, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(edraw::Report_Object, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(edraw::Report_Object, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(edraw::Report_Object, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(edraw::Report_Object, field_0x002c) == 0x2c, "");
#pragma clang diagnostic pop
```
