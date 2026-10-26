# `ftool::ArticDragSelector`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2, method 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 246 bytes | |
| Polymorphic | yes: vtable `0x1028d5598`, 13 slots in its first group | decoded vtable |
| Base classes | `FinDragRect` (public) | typeinfo |
| Functions | 3 in 1 file range | [78](../../source-files/078-IMRKROTS.CPP.md) (3) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x00f5` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x00f5` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `BarlineDragger::~BarlineDragger()` | [78](../../source-files/078-IMRKROTS.CPP.md) |
| 1 | function `BarlineDragger::~BarlineDragger()` | [78](../../source-files/078-IMRKROTS.CPP.md) |
| 2 | function `FinDragRect::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | [254](../../source-files/254-PanBehavior.cpp.md) |
| 3 | function `FinDragger::StartDrag()` | [468](../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 4 | function `FinDragger::EndDrag()` | [468](../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 5 | function `FinDragger::TrackCallBack()` | [468](../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 6 | function `FinDragRect::NeedsInitialBackgroundDrawn()` | [254](../../source-files/254-PanBehavior.cpp.md) |
| 7 | function `FinDragger::InitDragger()` | [468](../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 8 | function `ftool::ArticDragSelector::DrawInitialBackground(EDC)` | [78](../../source-files/078-IMRKROTS.CPP.md) |
| 9 | function `FinDragger::DrawFinalBackground()` | [468](../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 10 | function `FinDragRect::UpdateStartDrag()` | [254](../../source-files/254-PanBehavior.cpp.md) |
| 11 | function `FinDragRect::UpdateEndDrag()` | [254](../../source-files/254-PanBehavior.cpp.md) |
| 12 | function `ftool::ArticDragSelector::UpdateTrackMouseCallback()` | [78](../../source-files/078-IMRKROTS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100161b00` | `ftool::ArticDragSelector::~ArticDragSelector()` | destructor | none | none | [78](../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x100166efc` | `ftool::ArticDragSelector::DrawInitialBackground(EDC)` | method | `unknown_return_t` **slot** | `a1` **slots** | [78](../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x100166f6c` | `ftool::ArticDragSelector::UpdateTrackMouseCallback()` | method | `unknown_return_t` **slot** | none | [78](../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:78` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/ftool/ArticDragSelector.h`.

<!-- header: ftool/ArticDragSelector.h -->
```cpp
// Draft header for `ftool::ArticDragSelector`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/F/FinDragRect.h"

namespace ftool {
#pragma pack(push, 1)
class ArticDragSelector : public FinDragRect {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t field_0x00f5;  // +0xf5, 1 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~ArticDragSelector();  // slot 0
    virtual unknown_return_t DrawInitialBackground(EDC a1);  // slot 8
    virtual unknown_return_t UpdateTrackMouseCallback();  // slot 12
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ftool::ArticDragSelector, field_0x00f5) == 0xf5, "");
#pragma clang diagnostic pop
```
