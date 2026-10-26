# `BeatChartDragger`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2, method 1, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 256 bytes | |
| Polymorphic | yes: vtable `0x1029001d0`, 13 slots in its first group | decoded vtable |
| Base classes | `FinDragger` (public) | typeinfo |
| Functions | 3 in 2 file ranges | [466](../../../source-files/466-BCROTS.CPP.md) (2), [78](../../../source-files/078-IMRKROTS.CPP.md) (1) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x00f8` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x00f8` **slot** | observed accesses |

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
| 12 | function `BeatChartDragger::UpdateTrackMouseCallback()` | [466](../../../source-files/466-BCROTS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100161b00` | `BeatChartDragger::~BeatChartDragger()` | destructor | none | none | [78](../../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x1007b8754` | `BeatChartDragger::UpdateTrackMouseCallback()` | method | `unknown_return_t` **slot** | none | [466](../../../source-files/466-BCROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:466` |
| `0x1007bb02c` | `BeatChartDragger::BeatChartDragger(BCDRAGSTUFF const&)` | constructor | none | `a1` **slots** | [466](../../../source-files/466-BCROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:466` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/B/BeatChartDragger.h`.

<!-- header: global/B/BeatChartDragger.h -->
```cpp
// Draft header for `BeatChartDragger`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/F/FinDragger.h"

#pragma pack(push, 1)
class BeatChartDragger : public FinDragger {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x00d1[39];
    int64_t field_0x00f8;  // +0xf8, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~BeatChartDragger();  // slot 0
    virtual unknown_return_t UpdateTrackMouseCallback();  // slot 12
    // Constructors and destructor.
    BeatChartDragger(BCDRAGSTUFF const& a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(BeatChartDragger, field_0x00f8) == 0xf8, "");
#pragma clang diagnostic pop
```
