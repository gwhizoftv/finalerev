# `MetafileGraphic`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2, method 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028fe020`, 23 slots in its first group | decoded vtable |
| Base classes | `XGraphic` (public) | typeinfo |
| Functions | 2 in 1 file range | [455](../../../source-files/455-XGRAFGRP.CPP.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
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
| 11 | function `MetafileGraphic::IsTypeInLineage(ReportObjectType) const` | [455](../../../source-files/455-XGRAFGRP.CPP.md) |
| 12 | function `edraw::Report_Object::Hilite(HILITE_TYPE) const` | [559](../../../source-files/559-REPORTS.CPP.md) |
| 13 | function `XGraphic::GetObjectTool() const` | [455](../../../source-files/455-XGRAFGRP.CPP.md) |
| 14 | function `XGraphic::Clone() const` | [455](../../../source-files/455-XGRAFGRP.CPP.md) |
| 15 | function `edraw::Report_Object::Clear()` | [559](../../../source-files/559-REPORTS.CPP.md) |
| 16 | function `edraw::Report_Object::HitTest(EPOINT const&) const` | [559](../../../source-files/559-REPORTS.CPP.md) |
| 17 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 18 | function `Attacher::OnPage(short, short) const` | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) |
| 19 | function `XGraphic::DrawGraphic(int, int, int, int) const` | [545](../../../source-files/545-TestRegistry.cpp.md) |
| 20 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 21 | function `XGraphic::GetType(unsigned short*, short) const` | [545](../../../source-files/545-TestRegistry.cpp.md) |
| 22 | function `XGraphic::SetDeviceRect(EHRECT const&)` | [545](../../../source-files/545-TestRegistry.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10077e0ec` | `MetafileGraphic::~MetafileGraphic()` | destructor | none | none | [455](../../../source-files/455-XGRAFGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:455` |
| `0x10077e104` | `MetafileGraphic::IsTypeInLineage(ReportObjectType) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [455](../../../source-files/455-XGRAFGRP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:455` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MetafileGraphic.h`.

<!-- header: global/M/MetafileGraphic.h -->
```cpp
// Draft header for `MetafileGraphic`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/X/XGraphic.h"

#pragma pack(push, 1)
class MetafileGraphic : public XGraphic {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual ~MetafileGraphic();  // slot 0
    virtual unknown_return_t IsTypeInLineage(ReportObjectType a1) const;  // slot 11
};
#pragma pack(pop)
```
