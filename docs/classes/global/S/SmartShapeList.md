# `SmartShapeList`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 7, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028f78e0`, 3 slots in its first group | decoded vtable |
| Base classes | `FinVector<SS_LIST_ELEM>` (public) | typeinfo |
| Functions | 8 in 3 file ranges | [263](../../../source-files/263-MergerReportDialog.cpp.md) (6), [376](../../../source-files/376-STROTS.CPP.md) (1), [563](../../../source-files/563-EESEARCH.CPP.md) (1) |
| Declared in the header | 8 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `FinVector<SS_LIST_ELEM>::~FinVector()` | [376](../../../source-files/376-STROTS.CPP.md) |
| 1 | function `FinVector<SS_LIST_ELEM>::~FinVector()` | [376](../../../source-files/376-STROTS.CPP.md) |
| 2 | function `FinVector<SS_LIST_ELEM>::SetSize(int)` | [376](../../../source-files/376-STROTS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100464dac` | `SmartShapeList::CreateSSysSmartShapeList(edraw::SSYSDISPINFO const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100464dc4` | `SmartShapeList::CreateSSysSmartShapeListExt(edraw::SSYSDISPINFO const&, short, short, bool, bool (*)(edraw::SSYSDISPINFO const&, SmartShapeList&, short, short, unsigned short, unsigned short, void*), void*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x1004653e0` | `SmartShapeList::SelectDisplayListObjects() const` | method | `unknown_return_t` **slot** | none | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046548c` | `SmartShapeList::SelectSlurAvoidingDisplayListObjects() const` | method | `unknown_return_t` **slot** | none | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100465694` | `SmartShapeList::DeleteFromReportTables(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x10046637c` | `SmartShapeList::DrawSmartShapeList(unsigned short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [263](../../../source-files/263-MergerReportDialog.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:263` |
| `0x100668978` | `SmartShapeList::~SmartShapeList()` | destructor | none | none | [376](../../../source-files/376-STROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x10095eca4` | `SmartShapeList::CreateSmartShapeList(edraw::IMTRACKER const&, MSPEC const&, short, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [563](../../../source-files/563-EESEARCH.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:563` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/SmartShapeList.h`.

<!-- header: global/S/SmartShapeList.h -->
```cpp
// Draft header for `SmartShapeList`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class SmartShapeList {
public:
    // Bases from typeinfo, not written here: FinVector<SS_LIST_ELEM> (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~SmartShapeList();  // slot 0
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `FinVector<SS_LIST_ELEM>::SetSize(int)`
    // Methods.
    unknown_return_t CreateSSysSmartShapeList(edraw::SSYSDISPINFO const& a1);
    unknown_return_t CreateSSysSmartShapeListExt(edraw::SSYSDISPINFO const& a1, short a2, short a3, bool a4, bool (*a5)(edraw::SSYSDISPINFO const&, SmartShapeList&, short, short, unsigned short, unsigned short, void*), void* a6);
    unknown_return_t CreateSmartShapeList(edraw::IMTRACKER const& a1, MSPEC const& a2, short a3, short a4, bool a5);
    unknown_return_t DeleteFromReportTables(bool a1);
    unknown_return_t DrawSmartShapeList(unsigned short a1, short a2) const;
    unknown_return_t SelectDisplayListObjects() const;
    unknown_return_t SelectSlurAvoidingDisplayListObjects() const;
};
#pragma pack(pop)
```
