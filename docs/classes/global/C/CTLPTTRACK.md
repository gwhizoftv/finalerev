# `CTLPTTRACK`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 288 bytes | |
| Polymorphic | yes: vtable `0x1028da8e0`, 13 slots in its first group | decoded vtable |
| Base classes | `SSTRACKMOUSE` (public) | typeinfo |
| Functions | 4 in 1 file range | [129](../../../source-files/129-SMRTROTS.CPP.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 8 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0100` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x0100` **slot** | observed accesses |
| `0x0101` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x0101` **slot** | observed accesses |
| `0x0102` | 1 | read 1×4 | 1 | `uint8_t` **slot** | `field_0x0102` **slot** | observed accesses |
| `0x0114` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0114` **slot** | observed accesses |
| `0x0118` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0118` **slot** | observed accesses |
| `0x011a` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x011a` **slot** | observed accesses |
| `0x011c` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x011c` **slot** | observed accesses |
| `0x011e` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x011e` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `BREAKTRACK::~BREAKTRACK()` | [129](../../../source-files/129-SMRTROTS.CPP.md) |
| 1 | function `BREAKTRACK::~BREAKTRACK()` | [129](../../../source-files/129-SMRTROTS.CPP.md) |
| 2 | function `FinDragger::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | [235](../../../source-files/235-StaffToolUtil.cpp.md) |
| 3 | function `FinDragger::StartDrag()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 4 | function `FinDragger::EndDrag()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 5 | function `FinDragger::TrackCallBack()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 6 | function `FinDragger::NeedsInitialBackgroundDrawn()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 7 | function `FinObjectDragger::InitDragger()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 8 | function `FinObjectDragger::DrawInitialBackground(EDC)` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 9 | function `FinDragger::DrawFinalBackground()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 10 | function `BREAKTRACK::UpdateStartDrag()` | [129](../../../source-files/129-SMRTROTS.CPP.md) |
| 11 | function `BREAKTRACK::UpdateEndDrag()` | [129](../../../source-files/129-SMRTROTS.CPP.md) |
| 12 | function `CTLPTTRACK::UpdateTrackMouseCallback()` | [129](../../../source-files/129-SMRTROTS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100241ef0` | `CTLPTTRACK::~CTLPTTRACK()` | destructor | none | none | [129](../../../source-files/129-SMRTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100247e18` | `CTLPTTRACK::UpdateTrackMouseCallback()` | method | `unknown_return_t` **slot** | none | [129](../../../source-files/129-SMRTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100249120` | `CTLPTTRACK::UpdateStartDrag()` | method | `unknown_return_t` **slot** | none | [129](../../../source-files/129-SMRTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100249178` | `CTLPTTRACK::UpdateEndDrag()` | method | `unknown_return_t` **slot** | none | [129](../../../source-files/129-SMRTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:129` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/C/CTLPTTRACK.h`.

<!-- header: global/C/CTLPTTRACK.h -->
```cpp
// Draft header for `CTLPTTRACK`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/S/SSTRACKMOUSE.h"

#pragma pack(push, 1)
class CTLPTTRACK : public SSTRACKMOUSE {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t field_0x0100;  // +0x100, 1 bytes, observed accesses
    uint8_t field_0x0101;  // +0x101, 1 bytes, observed accesses
    uint8_t field_0x0102;  // +0x102, 1 bytes, observed accesses
    uint8_t unknown_0x0103[17];
    int32_t field_0x0114;  // +0x114, 4 bytes, observed accesses
    int16_t field_0x0118;  // +0x118, 2 bytes, observed accesses
    int16_t field_0x011a;  // +0x11a, 2 bytes, observed accesses
    int16_t field_0x011c;  // +0x11c, 2 bytes, observed accesses
    int16_t field_0x011e;  // +0x11e, 2 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~CTLPTTRACK();  // slot 0
    virtual unknown_return_t UpdateStartDrag();  // slot 10
    virtual unknown_return_t UpdateEndDrag();  // slot 11
    virtual unknown_return_t UpdateTrackMouseCallback();  // slot 12
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(CTLPTTRACK, field_0x0100) == 0x100, "");
static_assert(__builtin_offsetof(CTLPTTRACK, field_0x0101) == 0x101, "");
static_assert(__builtin_offsetof(CTLPTTRACK, field_0x0102) == 0x102, "");
static_assert(__builtin_offsetof(CTLPTTRACK, field_0x0114) == 0x114, "");
static_assert(__builtin_offsetof(CTLPTTRACK, field_0x0118) == 0x118, "");
static_assert(__builtin_offsetof(CTLPTTRACK, field_0x011a) == 0x11a, "");
static_assert(__builtin_offsetof(CTLPTTRACK, field_0x011c) == 0x11c, "");
static_assert(__builtin_offsetof(CTLPTTRACK, field_0x011e) == 0x11e, "");
#pragma clang diagnostic pop
```
