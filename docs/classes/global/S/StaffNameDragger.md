# `StaffNameDragger`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3, destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 273 bytes | |
| Polymorphic | yes: vtable `0x1028e89f0`, 13 slots in its first group | decoded vtable |
| Base classes | `FinObjectDragger` (public) | typeinfo |
| Functions | 5 in 1 file range | [235](../../../source-files/235-StaffToolUtil.cpp.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x00f8` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x00f8` **slot** | observed accesses |
| `0x0100` | 8 | write 8×1; write 16×1 | 2 | `int64_t` **slot** | `field_0x0100` **slot** | observed accesses |
| `0x0110` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0110` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `StaffNameDragger::~StaffNameDragger()` | [235](../../../source-files/235-StaffToolUtil.cpp.md) |
| 1 | function `StaffNameDragger::~StaffNameDragger()` | [235](../../../source-files/235-StaffToolUtil.cpp.md) |
| 2 | function `FinDragger::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | [235](../../../source-files/235-StaffToolUtil.cpp.md) |
| 3 | function `FinDragger::StartDrag()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 4 | function `FinDragger::EndDrag()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 5 | function `FinDragger::TrackCallBack()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 6 | function `FinDragger::NeedsInitialBackgroundDrawn()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 7 | function `FinObjectDragger::InitDragger()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 8 | function `FinObjectDragger::DrawInitialBackground(EDC)` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 9 | function `FinDragger::DrawFinalBackground()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 10 | function `StaffNameDragger::UpdateStartDrag()` | [235](../../../source-files/235-StaffToolUtil.cpp.md) |
| 11 | function `StaffNameDragger::UpdateEndDrag()` | [235](../../../source-files/235-StaffToolUtil.cpp.md) |
| 12 | function `StaffNameDragger::UpdateTrackMouseCallback()` | [235](../../../source-files/235-StaffToolUtil.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100416d28` | `StaffNameDragger::~StaffNameDragger()` | destructor | none | none | [235](../../../source-files/235-StaffToolUtil.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041a42c` | `StaffNameDragger::UpdateStartDrag()` | method | `unknown_return_t` **slot** | none | [235](../../../source-files/235-StaffToolUtil.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041a668` | `StaffNameDragger::UpdateTrackMouseCallback()` | method | `unknown_return_t` **slot** | none | [235](../../../source-files/235-StaffToolUtil.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041aca4` | `StaffNameDragger::UpdateEndDrag()` | method | `unknown_return_t` **slot** | none | [235](../../../source-files/235-StaffToolUtil.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100422144` | `StaffNameDragger::StaffNameDragger()` | constructor | none | none | [235](../../../source-files/235-StaffToolUtil.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:235` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/StaffNameDragger.h`.

<!-- header: global/S/StaffNameDragger.h -->
```cpp
// Draft header for `StaffNameDragger`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/F/FinObjectDragger.h"

#pragma pack(push, 1)
class StaffNameDragger : public FinObjectDragger {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x00f0[8];
    int64_t field_0x00f8;  // +0xf8, 8 bytes, observed accesses
    int64_t field_0x0100;  // +0x100, 8 bytes, observed accesses
    uint8_t unknown_0x0108[8];
    uint8_t field_0x0110;  // +0x110, 1 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~StaffNameDragger();  // slot 0
    virtual unknown_return_t UpdateStartDrag();  // slot 10
    virtual unknown_return_t UpdateEndDrag();  // slot 11
    virtual unknown_return_t UpdateTrackMouseCallback();  // slot 12
    // Constructors and destructor.
    StaffNameDragger();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(StaffNameDragger, field_0x00f8) == 0xf8, "");
static_assert(__builtin_offsetof(StaffNameDragger, field_0x0100) == 0x100, "");
static_assert(__builtin_offsetof(StaffNameDragger, field_0x0110) == 0x110, "");
#pragma clang diagnostic pop
```
