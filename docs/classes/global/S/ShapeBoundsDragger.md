# `ShapeBoundsDragger`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2, constructor 1, method 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028f3b68`, 13 slots in its first group | decoded vtable |
| Base classes | `FinDragger` (public) | typeinfo |
| Functions | 3 in 2 file ranges | [340](../../../source-files/340-MetaStaffStyleMarkup.cpp.md) (2), [78](../../../source-files/078-IMRKROTS.CPP.md) (1) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `BarlineDragger::~BarlineDragger()` | [78](../../../source-files/078-IMRKROTS.CPP.md) |
| 1 | function `BarlineDragger::~BarlineDragger()` | [78](../../../source-files/078-IMRKROTS.CPP.md) |
| 2 | function `FinDragger::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | [235](../../../source-files/235-StaffToolUtil.cpp.md) |
| 3 | function `FinDragger::StartDrag()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 4 | function `FinDragger::EndDrag()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 5 | function `FinDragger::TrackCallBack()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 6 | function `FinDragger::NeedsInitialBackgroundDrawn()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 7 | function `FinDragger::InitDragger()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 8 | function `FinDragger::DrawInitialBackground(EDC)` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 9 | function `FinDragger::DrawFinalBackground()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 10 | function `FinDragger::UpdateStartDrag()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 11 | function `FinDragger::UpdateEndDrag()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 12 | function `ShapeBoundsDragger::UpdateTrackMouseCallback()` | [340](../../../source-files/340-MetaStaffStyleMarkup.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100161b00` | `ShapeBoundsDragger::~ShapeBoundsDragger()` | destructor | none | none | [78](../../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x1005f53cc` | `ShapeBoundsDragger::ShapeBoundsDragger(ECNTL, bool (*)(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short), void*)` | constructor | none | `a1`, `a2`, `a3` **slots** | [340](../../../source-files/340-MetaStaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:340` |
| `0x1005f548c` | `ShapeBoundsDragger::UpdateTrackMouseCallback()` | method | `unknown_return_t` **slot** | none | [340](../../../source-files/340-MetaStaffStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:340` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/ShapeBoundsDragger.h`.

<!-- header: global/S/ShapeBoundsDragger.h -->
```cpp
// Draft header for `ShapeBoundsDragger`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/F/FinDragger.h"

#pragma pack(push, 1)
class ShapeBoundsDragger : public FinDragger {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual ~ShapeBoundsDragger();  // slot 0
    virtual unknown_return_t UpdateTrackMouseCallback();  // slot 12
    // Constructors and destructor.
    ShapeBoundsDragger(ECNTL a1, bool (*a2)(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short), void* a3);
};
#pragma pack(pop)
```
