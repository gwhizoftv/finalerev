# `FinDragRectHandles`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2, method 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028e9f98`, 13 slots in its first group | decoded vtable |
| Base classes | `FinDragRect` (public) | typeinfo |
| Functions | 3 in 2 file ranges | [254](../../../source-files/254-PanBehavior.cpp.md) (2), [78](../../../source-files/078-IMRKROTS.CPP.md) (1) |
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
| 2 | function `FinDragRectHandles::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | [254](../../../source-files/254-PanBehavior.cpp.md) |
| 3 | function `FinDragger::StartDrag()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 4 | function `FinDragger::EndDrag()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 5 | function `FinDragger::TrackCallBack()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 6 | function `FinDragRect::NeedsInitialBackgroundDrawn()` | [254](../../../source-files/254-PanBehavior.cpp.md) |
| 7 | function `FinDragger::InitDragger()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 8 | function `FinDragRectHandles::DrawInitialBackground(EDC)` | [254](../../../source-files/254-PanBehavior.cpp.md) |
| 9 | function `FinDragger::DrawFinalBackground()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 10 | function `FinDragRect::UpdateStartDrag()` | [254](../../../source-files/254-PanBehavior.cpp.md) |
| 11 | function `FinDragRect::UpdateEndDrag()` | [254](../../../source-files/254-PanBehavior.cpp.md) |
| 12 | function `FinDragRect::UpdateTrackMouseCallback()` | [254](../../../source-files/254-PanBehavior.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100161b00` | `FinDragRectHandles::~FinDragRectHandles()` | destructor | none | none | [78](../../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x10044a4ac` | `FinDragRectHandles::DrawInitialBackground(EDC)` | method | `unknown_return_t` **slot** | `a1` **slots** | [254](../../../source-files/254-PanBehavior.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:254` |
| `0x10044a514` | `FinDragRectHandles::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [254](../../../source-files/254-PanBehavior.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:254` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FinDragRectHandles.h`.

<!-- header: global/F/FinDragRectHandles.h -->
```cpp
// Draft header for `FinDragRectHandles`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/F/FinDragRect.h"

#pragma pack(push, 1)
class FinDragRectHandles : public FinDragRect {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Virtual functions in vtable slot order.
    virtual ~FinDragRectHandles();  // slot 0
    virtual unknown_return_t TrackMouse(EHPOINT const& a1, TConstrainCode a2, bool a3);  // slot 2
    virtual unknown_return_t DrawInitialBackground(EDC a1);  // slot 8
};
#pragma pack(pop)
```
