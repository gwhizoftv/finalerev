# `NativeGraphic`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x102903cb8`, 23 slots in its first group | decoded vtable |
| Base classes | `XGraphic` (public) | typeinfo |
| Functions | 4 in 2 file ranges | [514](../../../source-files/514-MSATTDLG.CPP.md) (3), [455](../../../source-files/455-XGRAFGRP.CPP.md) (1) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `MetafileGraphic::~MetafileGraphic()` | [455](../../../source-files/455-XGRAFGRP.CPP.md) |
| 1 | function `MetafileGraphic::~MetafileGraphic()` | [455](../../../source-files/455-XGRAFGRP.CPP.md) |
| 2 | function `edraw::Report_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | [559](../../../source-files/559-REPORTS.CPP.md) |
| 3 | function `XGraphic::GetBoundRect() const` | [545](../../../source-files/545-TestRegistry.cpp.md) |
| 4 | function `XGraphic::GetBoundRect(bool) const` | [371](../../../source-files/371-StaffGroupMarkup.cpp.md) |
| 5 | function `edraw::Report_Object::GetDoubleBoundRect() const` | [559](../../../source-files/559-REPORTS.CPP.md) |
| 6 | function `edraw::Report_Object::GetDoubleBoundRect(bool) const` | [559](../../../source-files/559-REPORTS.CPP.md) |
| 7 | function `XGraphic::GetBoundRect(Efix32BoundRect&) const` | [545](../../../source-files/545-TestRegistry.cpp.md) |
| 8 | function `XGraphic::GetBoundRect(Efix32BoundRect&, bool) const` | [371](../../../source-files/371-StaffGroupMarkup.cpp.md) |
| 9 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&) const` | [559](../../../source-files/559-REPORTS.CPP.md) |
| 10 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&, bool) const` | [559](../../../source-files/559-REPORTS.CPP.md) |
| 11 | function `NativeGraphic::IsTypeInLineage(ReportObjectType) const` | [514](../../../source-files/514-MSATTDLG.CPP.md) |
| 12 | function `edraw::Report_Object::Hilite(HILITE_TYPE) const` | [559](../../../source-files/559-REPORTS.CPP.md) |
| 13 | function `XGraphic::GetObjectTool() const` | [455](../../../source-files/455-XGRAFGRP.CPP.md) |
| 14 | function `XGraphic::Clone() const` | [455](../../../source-files/455-XGRAFGRP.CPP.md) |
| 15 | function `edraw::Report_Object::Clear()` | [559](../../../source-files/559-REPORTS.CPP.md) |
| 16 | function `edraw::Report_Object::HitTest(EPOINT const&) const` | [559](../../../source-files/559-REPORTS.CPP.md) |
| 17 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 18 | function `NativeGraphic::IXGraphic(EHPOINT const&)` | [514](../../../source-files/514-MSATTDLG.CPP.md) |
| 19 | function `NativeGraphic::DrawGraphic(int, int, int, int) const` | [514](../../../source-files/514-MSATTDLG.CPP.md) |
| 20 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 21 | function `XGraphic::GetType(unsigned short*, short) const` | [545](../../../source-files/545-TestRegistry.cpp.md) |
| 22 | function `XGraphic::SetDeviceRect(EHRECT const&)` | [545](../../../source-files/545-TestRegistry.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10077e0ec` | `NativeGraphic::~NativeGraphic()` | destructor | none | none | [455](../../../source-files/455-XGRAFGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:455` |
| `0x10085ee1c` | `NativeGraphic::IXGraphic(EHPOINT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [514](../../../source-files/514-MSATTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:514` |
| `0x10085f65c` | `NativeGraphic::DrawGraphic(int, int, int, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [514](../../../source-files/514-MSATTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:514` |
| `0x10085f748` | `NativeGraphic::IsTypeInLineage(ReportObjectType) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [514](../../../source-files/514-MSATTDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:514` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/N/NativeGraphic.h`.

<!-- header: global/N/NativeGraphic.h -->
```cpp
// Draft header for `NativeGraphic`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/X/XGraphic.h"

#pragma pack(push, 1)
class NativeGraphic : public XGraphic {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual ~NativeGraphic();  // slot 0
    virtual unknown_return_t IsTypeInLineage(ReportObjectType a1) const;  // slot 11
    virtual unknown_return_t IXGraphic(EHPOINT const& a1);  // slot 18
    virtual unknown_return_t DrawGraphic(int a1, int a2, int a3, int a4) const;  // slot 19
};
#pragma pack(pop)
```
