# `TERMTRACK`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, destructor 3 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 321 bytes | |
| Polymorphic | yes: vtable `0x1028da7f0`, 13 slots in its first group | decoded vtable |
| Base classes | `SSTRACKMOUSE` (public) | typeinfo |
| Functions | 5 in 1 file range | [129](../../../source-files/129-SMRTROTS.CPP.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 10 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0100` | 8 | read 8×1; write 4×1 | 1 | `int64_t` **slot** | `field_0x0100` **slot** | observed accesses |
| `0x010c` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x010c` **slot** | observed accesses |
| `0x0110` | 4 | read 4×1; write 4×1 | 1 | `int32_t` **slot** | `field_0x0110` **slot** | observed accesses |
| `0x0114` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0114` **slot** | observed accesses |
| `0x0118` | 4 | read 4×2 | 1 | `int32_t` **slot** | `field_0x0118` **slot** | observed accesses |
| `0x011c` | 1 | read 1×2 | 2 | `uint8_t` **slot** | `field_0x011c` **slot** | observed accesses |
| `0x0120` | 8 | read 8×2; write 8×1 | 3 | `int64_t` **slot** | `field_0x0120` **slot** | observed accesses |
| `0x0128` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0128` **slot** | observed accesses |
| `0x0130` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0130` **slot** | observed accesses |
| `0x0140` | 1 | read 1×2 | 1 | `uint8_t` **slot** | `field_0x0140` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `TERMTRACK::~TERMTRACK()` | [129](../../../source-files/129-SMRTROTS.CPP.md) |
| 1 | function `TERMTRACK::~TERMTRACK()` | [129](../../../source-files/129-SMRTROTS.CPP.md) |
| 2 | function `FinDragger::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | [235](../../../source-files/235-StaffToolUtil.cpp.md) |
| 3 | function `FinDragger::StartDrag()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 4 | function `FinDragger::EndDrag()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 5 | function `FinDragger::TrackCallBack()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 6 | function `FinDragger::NeedsInitialBackgroundDrawn()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 7 | function `FinObjectDragger::InitDragger()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 8 | function `FinObjectDragger::DrawInitialBackground(EDC)` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 9 | function `FinDragger::DrawFinalBackground()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 10 | function `TERMTRACK::UpdateStartDrag()` | [129](../../../source-files/129-SMRTROTS.CPP.md) |
| 11 | function `TERMTRACK::UpdateEndDrag()` | [129](../../../source-files/129-SMRTROTS.CPP.md) |
| 12 | function `TERMTRACK::UpdateTrackMouseCallback()` | [129](../../../source-files/129-SMRTROTS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100244f44` | `TERMTRACK::~TERMTRACK()` | destructor | none | none | [129](../../../source-files/129-SMRTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100246e9c` | `TERMTRACK::UpdateTrackMouseCallback()` | method | `unknown_return_t` **slot** | none | [129](../../../source-files/129-SMRTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100247874` | `TERMTRACK::SelectSlurAndArticDisplayListObjects()` | method | `unknown_return_t` **slot** | none | [129](../../../source-files/129-SMRTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100248e88` | `TERMTRACK::UpdateStartDrag()` | method | `unknown_return_t` **slot** | none | [129](../../../source-files/129-SMRTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100249000` | `TERMTRACK::UpdateEndDrag()` | method | `unknown_return_t` **slot** | none | [129](../../../source-files/129-SMRTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:129` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TERMTRACK.h`.

<!-- header: global/T/TERMTRACK.h -->
```cpp
// Draft header for `TERMTRACK`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/S/SSTRACKMOUSE.h"

#pragma pack(push, 1)
class TERMTRACK : public SSTRACKMOUSE {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0100;  // +0x100, 8 bytes, observed accesses
    uint8_t unknown_0x0108[4];
    int32_t field_0x010c;  // +0x10c, 4 bytes, observed accesses
    int32_t field_0x0110;  // +0x110, 4 bytes, observed accesses
    uint8_t field_0x0114;  // +0x114, 1 bytes, observed accesses
    uint8_t unknown_0x0115[3];
    int32_t field_0x0118;  // +0x118, 4 bytes, observed accesses
    uint8_t field_0x011c;  // +0x11c, 1 bytes, observed accesses
    uint8_t unknown_0x011d[3];
    int64_t field_0x0120;  // +0x120, 8 bytes, observed accesses
    int64_t field_0x0128;  // +0x128, 8 bytes, observed accesses
    int64_t field_0x0130;  // +0x130, 8 bytes, observed accesses
    uint8_t unknown_0x0138[8];
    uint8_t field_0x0140;  // +0x140, 1 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~TERMTRACK();  // slot 0
    virtual unknown_return_t UpdateStartDrag();  // slot 10
    virtual unknown_return_t UpdateEndDrag();  // slot 11
    virtual unknown_return_t UpdateTrackMouseCallback();  // slot 12
    // Methods.
    unknown_return_t SelectSlurAndArticDisplayListObjects();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(TERMTRACK, field_0x0100) == 0x100, "");
static_assert(__builtin_offsetof(TERMTRACK, field_0x010c) == 0x10c, "");
static_assert(__builtin_offsetof(TERMTRACK, field_0x0110) == 0x110, "");
static_assert(__builtin_offsetof(TERMTRACK, field_0x0114) == 0x114, "");
static_assert(__builtin_offsetof(TERMTRACK, field_0x0118) == 0x118, "");
static_assert(__builtin_offsetof(TERMTRACK, field_0x011c) == 0x11c, "");
static_assert(__builtin_offsetof(TERMTRACK, field_0x0120) == 0x120, "");
static_assert(__builtin_offsetof(TERMTRACK, field_0x0128) == 0x128, "");
static_assert(__builtin_offsetof(TERMTRACK, field_0x0130) == 0x130, "");
static_assert(__builtin_offsetof(TERMTRACK, field_0x0140) == 0x140, "");
#pragma clang diagnostic pop
```
