# `EPSGraphic`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 5, destructor 3, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 184 bytes (allocation) | `operator new(184)` before its constructor |
| Polymorphic | yes: vtable `0x1028f3a88`, 23 slots in its first group | decoded vtable |
| Base classes | `XGraphic` (public) | typeinfo |
| Functions | 7 in 1 file range | [339](../../../source-files/339-WizardTempo.cpp.md) (7) |
| Declared in the header | 7 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0098` | 8 | read 8×9; write 8×2 | 5 | `int64_t` **slot** | `field_0x0098` **slot** | observed accesses |
| `0x00a0` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x00a0` **slot** | observed accesses |
| `0x00a8` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x00a8` **slot** | observed accesses |
| `0x00b0` | 8 | read 8×3; write 8×1 | 3 | `int64_t` **slot** | `field_0x00b0` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `EPSGraphic::~EPSGraphic()` | [339](../../../source-files/339-WizardTempo.cpp.md) |
| 1 | function `EPSGraphic::~EPSGraphic()` | [339](../../../source-files/339-WizardTempo.cpp.md) |
| 2 | function `edraw::Report_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | [559](../../../source-files/559-REPORTS.CPP.md) |
| 3 | function `XGraphic::GetBoundRect() const` | [545](../../../source-files/545-TestRegistry.cpp.md) |
| 4 | function `XGraphic::GetBoundRect(bool) const` | [371](../../../source-files/371-StaffGroupMarkup.cpp.md) |
| 5 | function `edraw::Report_Object::GetDoubleBoundRect() const` | [559](../../../source-files/559-REPORTS.CPP.md) |
| 6 | function `edraw::Report_Object::GetDoubleBoundRect(bool) const` | [559](../../../source-files/559-REPORTS.CPP.md) |
| 7 | function `XGraphic::GetBoundRect(Efix32BoundRect&) const` | [545](../../../source-files/545-TestRegistry.cpp.md) |
| 8 | function `XGraphic::GetBoundRect(Efix32BoundRect&, bool) const` | [371](../../../source-files/371-StaffGroupMarkup.cpp.md) |
| 9 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&) const` | [559](../../../source-files/559-REPORTS.CPP.md) |
| 10 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&, bool) const` | [559](../../../source-files/559-REPORTS.CPP.md) |
| 11 | function `EPSGraphic::IsTypeInLineage(ReportObjectType) const` | [339](../../../source-files/339-WizardTempo.cpp.md) |
| 12 | function `edraw::Report_Object::Hilite(HILITE_TYPE) const` | [559](../../../source-files/559-REPORTS.CPP.md) |
| 13 | function `XGraphic::GetObjectTool() const` | [455](../../../source-files/455-XGRAFGRP.CPP.md) |
| 14 | function `XGraphic::Clone() const` | [455](../../../source-files/455-XGRAFGRP.CPP.md) |
| 15 | function `edraw::Report_Object::Clear()` | [559](../../../source-files/559-REPORTS.CPP.md) |
| 16 | function `edraw::Report_Object::HitTest(EPOINT const&) const` | [559](../../../source-files/559-REPORTS.CPP.md) |
| 17 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 18 | function `EPSGraphic::IXGraphic(EHPOINT const&)` | [339](../../../source-files/339-WizardTempo.cpp.md) |
| 19 | function `EPSGraphic::DrawGraphic(int, int, int, int) const` | [339](../../../source-files/339-WizardTempo.cpp.md) |
| 20 | function `EPSGraphic::SyncPreview()` | [339](../../../source-files/339-WizardTempo.cpp.md) |
| 21 | function `XGraphic::GetType(unsigned short*, short) const` | [545](../../../source-files/545-TestRegistry.cpp.md) |
| 22 | function `EPSGraphic::SetDeviceRect(EHRECT const&)` | [339](../../../source-files/339-WizardTempo.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1005ee4d8` | `EPSGraphic::EPSGraphic(TGRAPHIC const&, XFile&, short, short, GraphicID const*, GraphicGroup*)` | constructor | none | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [339](../../../source-files/339-WizardTempo.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:339` |
| `0x1005ee504` | `EPSGraphic::~EPSGraphic()` | destructor | none | none | [339](../../../source-files/339-WizardTempo.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:339` |
| `0x1005ee56c` | `EPSGraphic::SetDeviceRect(EHRECT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [339](../../../source-files/339-WizardTempo.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:339` |
| `0x1005ee5ac` | `EPSGraphic::IXGraphic(EHPOINT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [339](../../../source-files/339-WizardTempo.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:339` |
| `0x1005ee9f8` | `EPSGraphic::DrawGraphic(int, int, int, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [339](../../../source-files/339-WizardTempo.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:339` |
| `0x1005eeb4c` | `EPSGraphic::SyncPreview()` | method | `unknown_return_t` **slot** | none | [339](../../../source-files/339-WizardTempo.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:339` |
| `0x1005eec04` | `EPSGraphic::IsTypeInLineage(ReportObjectType) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [339](../../../source-files/339-WizardTempo.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:339` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/E/EPSGraphic.h`.

<!-- header: global/E/EPSGraphic.h -->
```cpp
// Draft header for `EPSGraphic`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/X/XGraphic.h"

#pragma pack(push, 1)
class EPSGraphic : public XGraphic {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0098;  // +0x98, 8 bytes, observed accesses
    int64_t field_0x00a0;  // +0xa0, 8 bytes, observed accesses
    int64_t field_0x00a8;  // +0xa8, 8 bytes, observed accesses
    int64_t field_0x00b0;  // +0xb0, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~EPSGraphic();  // slot 0
    virtual unknown_return_t IsTypeInLineage(ReportObjectType a1) const;  // slot 11
    virtual unknown_return_t IXGraphic(EHPOINT const& a1);  // slot 18
    virtual unknown_return_t DrawGraphic(int a1, int a2, int a3, int a4) const;  // slot 19
    virtual unknown_return_t SyncPreview();  // slot 20
    virtual unknown_return_t SetDeviceRect(EHRECT const& a1);  // slot 22
    // Constructors and destructor.
    EPSGraphic(TGRAPHIC const& a1, XFile& a2, short a3, short a4, GraphicID const* a5, GraphicGroup* a6);
};
#pragma pack(pop)

static_assert(sizeof(EPSGraphic) == 184, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(EPSGraphic, field_0x0098) == 0x98, "");
static_assert(__builtin_offsetof(EPSGraphic, field_0x00a0) == 0xa0, "");
static_assert(__builtin_offsetof(EPSGraphic, field_0x00a8) == 0xa8, "");
static_assert(__builtin_offsetof(EPSGraphic, field_0x00b0) == 0xb0, "");
#pragma clang diagnostic pop
```
