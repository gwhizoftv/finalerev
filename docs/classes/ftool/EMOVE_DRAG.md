# `ftool::EMOVE_DRAG`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 228 bytes | |
| Polymorphic | yes: vtable `0x1028fc840`, 13 slots in its first group | decoded vtable |
| Base classes | `FinDragger` (public) | typeinfo |
| Functions | 4 in 2 file ranges | [432](../../source-files/432-EMROTS.CPP.md) (3), [78](../../source-files/078-IMRKROTS.CPP.md) (1) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x00d4` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x00d4` **slot** | observed accesses |
| `0x00dc` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x00dc` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `BarlineDragger::~BarlineDragger()` | [78](../../source-files/078-IMRKROTS.CPP.md) |
| 1 | function `BarlineDragger::~BarlineDragger()` | [78](../../source-files/078-IMRKROTS.CPP.md) |
| 2 | function `FinDragger::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | [235](../../source-files/235-StaffToolUtil.cpp.md) |
| 3 | function `FinDragger::StartDrag()` | [468](../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 4 | function `FinDragger::EndDrag()` | [468](../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 5 | function `FinDragger::TrackCallBack()` | [468](../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 6 | function `FinDragger::NeedsInitialBackgroundDrawn()` | [468](../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 7 | function `FinDragger::InitDragger()` | [468](../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 8 | function `FinDragger::DrawInitialBackground(EDC)` | [468](../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 9 | function `FinDragger::DrawFinalBackground()` | [468](../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 10 | function `ftool::EMOVE_DRAG::UpdateStartDrag()` | [432](../../source-files/432-EMROTS.CPP.md) |
| 11 | function `ftool::EMOVE_DRAG::UpdateEndDrag()` | [432](../../source-files/432-EMROTS.CPP.md) |
| 12 | function `ftool::EMOVE_DRAG::UpdateTrackMouseCallback()` | [432](../../source-files/432-EMROTS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100161b00` | `ftool::EMOVE_DRAG::~EMOVE_DRAG()` | destructor | none | none | [78](../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x100740d0c` | `ftool::EMOVE_DRAG::UpdateStartDrag()` | method | `unknown_return_t` **slot** | none | [432](../../source-files/432-EMROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x100740d3c` | `ftool::EMOVE_DRAG::UpdateEndDrag()` | method | `unknown_return_t` **slot** | none | [432](../../source-files/432-EMROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x100740da8` | `ftool::EMOVE_DRAG::UpdateTrackMouseCallback()` | method | `unknown_return_t` **slot** | none | [432](../../source-files/432-EMROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:432` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/ftool/EMOVE_DRAG.h`.

<!-- header: ftool/EMOVE_DRAG.h -->
```cpp
// Draft header for `ftool::EMOVE_DRAG`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/F/FinDragger.h"

namespace ftool {
#pragma pack(push, 1)
class EMOVE_DRAG : public FinDragger {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x00d1[3];
    int64_t field_0x00d4;  // +0xd4, 8 bytes, observed accesses
    int64_t field_0x00dc;  // +0xdc, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~EMOVE_DRAG();  // slot 0
    virtual unknown_return_t UpdateStartDrag();  // slot 10
    virtual unknown_return_t UpdateEndDrag();  // slot 11
    virtual unknown_return_t UpdateTrackMouseCallback();  // slot 12
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ftool::EMOVE_DRAG, field_0x00d4) == 0xd4, "");
static_assert(__builtin_offsetof(ftool::EMOVE_DRAG, field_0x00dc) == 0xdc, "");
#pragma clang diagnostic pop
```
