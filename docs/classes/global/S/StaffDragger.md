# `StaffDragger`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 5, destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 280 bytes | |
| Polymorphic | yes: vtable `0x1028e8960`, 13 slots in its first group | decoded vtable |
| Base classes | `FinDragger` (public) | typeinfo |
| Functions | 7 in 2 file ranges | [235](../../../source-files/235-StaffToolUtil.cpp.md) (6), [78](../../../source-files/078-IMRKROTS.CPP.md) (1) |
| Declared in the header | 7 functions; 0 commented out with a reason | |
| Fields | 9 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x00d4` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x00d4` **slot** | observed accesses |
| `0x00e0` | 8 | read 8×4; write 8×1 | 2 | `int64_t` **slot** | `field_0x00e0` **slot** | observed accesses |
| `0x00f8` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x00f8` **slot** | observed accesses |
| `0x00fc` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x00fc` **slot** | observed accesses |
| `0x0104` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` **slot** | `field_0x0104` **slot** | observed accesses |
| `0x0108` | 4 | read 4×1; write 16×1 | 2 | `int32_t` **slot** | `field_0x0108` **slot** | observed accesses |
| `0x010c` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x010c` **slot** | observed accesses |
| `0x0110` | 4 | read 4×2; write 4×1; write 8×1 | 2 | `int32_t` **slot** | `field_0x0110` **slot** | observed accesses |
| `0x0114` | 4 | read 4×1; write 4×1 | 1 | `int32_t` **slot** | `field_0x0114` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `BarlineDragger::~BarlineDragger()` | [78](../../../source-files/078-IMRKROTS.CPP.md) |
| 1 | function `BarlineDragger::~BarlineDragger()` | [78](../../../source-files/078-IMRKROTS.CPP.md) |
| 2 | function `FinDragger::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | [235](../../../source-files/235-StaffToolUtil.cpp.md) |
| 3 | function `FinDragger::StartDrag()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 4 | function `FinDragger::EndDrag()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 5 | function `StaffDragger::TrackCallBack()` | [235](../../../source-files/235-StaffToolUtil.cpp.md) |
| 6 | function `FinDragger::NeedsInitialBackgroundDrawn()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 7 | function `FinDragger::InitDragger()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 8 | function `FinDragger::DrawInitialBackground(EDC)` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 9 | function `FinDragger::DrawFinalBackground()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 10 | function `StaffDragger::UpdateStartDrag()` | [235](../../../source-files/235-StaffToolUtil.cpp.md) |
| 11 | function `StaffDragger::UpdateEndDrag()` | [235](../../../source-files/235-StaffToolUtil.cpp.md) |
| 12 | function `StaffDragger::UpdateTrackMouseCallback()` | [235](../../../source-files/235-StaffToolUtil.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100161b00` | `StaffDragger::~StaffDragger()` | destructor | none | none | [78](../../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x100419ff8` | `StaffDragger::VerifyDragIsInRange(int&, int&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [235](../../../source-files/235-StaffToolUtil.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041a0b8` | `StaffDragger::TrackCallBack()` | method | `unknown_return_t` **slot** | none | [235](../../../source-files/235-StaffToolUtil.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041a348` | `StaffDragger::UpdateStartDrag()` | method | `unknown_return_t` **slot** | none | [235](../../../source-files/235-StaffToolUtil.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041a394` | `StaffDragger::UpdateTrackMouseCallback()` | method | `unknown_return_t` **slot** | none | [235](../../../source-files/235-StaffToolUtil.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041a3e0` | `StaffDragger::UpdateEndDrag()` | method | `unknown_return_t` **slot** | none | [235](../../../source-files/235-StaffToolUtil.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100421f40` | `StaffDragger::StaffDragger(ECNTL)` | constructor | none | `a1` **slots** | [235](../../../source-files/235-StaffToolUtil.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:235` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/StaffDragger.h`.

<!-- header: global/S/StaffDragger.h -->
```cpp
// Draft header for `StaffDragger`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/F/FinDragger.h"

#pragma pack(push, 1)
class StaffDragger : public FinDragger {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x00d1[3];
    int64_t field_0x00d4;  // +0xd4, 8 bytes, observed accesses
    uint8_t unknown_0x00dc[4];
    int64_t field_0x00e0;  // +0xe0, 8 bytes, observed accesses
    uint8_t unknown_0x00e8[16];
    int32_t field_0x00f8;  // +0xf8, 4 bytes, observed accesses
    int64_t field_0x00fc;  // +0xfc, 8 bytes, observed accesses
    uint8_t field_0x0104;  // +0x104, 1 bytes, observed accesses
    uint8_t unknown_0x0105[3];
    int32_t field_0x0108;  // +0x108, 4 bytes, observed accesses
    int32_t field_0x010c;  // +0x10c, 4 bytes, observed accesses
    int32_t field_0x0110;  // +0x110, 4 bytes, observed accesses
    int32_t field_0x0114;  // +0x114, 4 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~StaffDragger();  // slot 0
    virtual unknown_return_t TrackCallBack();  // slot 5
    virtual unknown_return_t UpdateStartDrag();  // slot 10
    virtual unknown_return_t UpdateEndDrag();  // slot 11
    virtual unknown_return_t UpdateTrackMouseCallback();  // slot 12
    // Constructors and destructor.
    StaffDragger(ECNTL a1);
    // Methods.
    unknown_return_t VerifyDragIsInRange(int& a1, int& a2);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(StaffDragger, field_0x00d4) == 0xd4, "");
static_assert(__builtin_offsetof(StaffDragger, field_0x00e0) == 0xe0, "");
static_assert(__builtin_offsetof(StaffDragger, field_0x00f8) == 0xf8, "");
static_assert(__builtin_offsetof(StaffDragger, field_0x00fc) == 0xfc, "");
static_assert(__builtin_offsetof(StaffDragger, field_0x0104) == 0x104, "");
static_assert(__builtin_offsetof(StaffDragger, field_0x0108) == 0x108, "");
static_assert(__builtin_offsetof(StaffDragger, field_0x010c) == 0x10c, "");
static_assert(__builtin_offsetof(StaffDragger, field_0x0110) == 0x110, "");
static_assert(__builtin_offsetof(StaffDragger, field_0x0114) == 0x114, "");
#pragma clang diagnostic pop
```
