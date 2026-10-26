# `ExtraSpaceDragger`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3, destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 210 bytes | |
| Polymorphic | yes: vtable `0x1028f4b48`, 13 slots in its first group | decoded vtable |
| Base classes | `FinDragger` (public) | typeinfo |
| Functions | 5 in 2 file ranges | [357](../../../source-files/357-MSROTS.CPP.md) (4), [78](../../../source-files/078-IMRKROTS.CPP.md) (1) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x00d1` | 1 | read 1×3; write 1×1 | 2 | `uint8_t` **slot** | `field_0x00d1` **slot** | observed accesses |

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
| 10 | function `ExtraSpaceDragger::UpdateStartDrag()` | [357](../../../source-files/357-MSROTS.CPP.md) |
| 11 | function `ExtraSpaceDragger::UpdateEndDrag()` | [357](../../../source-files/357-MSROTS.CPP.md) |
| 12 | function `ExtraSpaceDragger::UpdateTrackMouseCallback()` | [357](../../../source-files/357-MSROTS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100161b00` | `ExtraSpaceDragger::~ExtraSpaceDragger()` | destructor | none | none | [78](../../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x1006243f8` | `ExtraSpaceDragger::ExtraSpaceDragger(ECNTL, bool)` | constructor | none | `a1`, `a2` **slots** | [357](../../../source-files/357-MSROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x1006244b4` | `ExtraSpaceDragger::UpdateStartDrag()` | method | `unknown_return_t` **slot** | none | [357](../../../source-files/357-MSROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x1006244fc` | `ExtraSpaceDragger::UpdateEndDrag()` | method | `unknown_return_t` **slot** | none | [357](../../../source-files/357-MSROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x100624544` | `ExtraSpaceDragger::UpdateTrackMouseCallback()` | method | `unknown_return_t` **slot** | none | [357](../../../source-files/357-MSROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:357` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/E/ExtraSpaceDragger.h`.

<!-- header: global/E/ExtraSpaceDragger.h -->
```cpp
// Draft header for `ExtraSpaceDragger`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/F/FinDragger.h"

#pragma pack(push, 1)
class ExtraSpaceDragger : public FinDragger {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t field_0x00d1;  // +0xd1, 1 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~ExtraSpaceDragger();  // slot 0
    virtual unknown_return_t UpdateStartDrag();  // slot 10
    virtual unknown_return_t UpdateEndDrag();  // slot 11
    virtual unknown_return_t UpdateTrackMouseCallback();  // slot 12
    // Constructors and destructor.
    ExtraSpaceDragger(ECNTL a1, bool a2);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ExtraSpaceDragger, field_0x00d1) == 0xd1, "");
#pragma clang diagnostic pop
```
