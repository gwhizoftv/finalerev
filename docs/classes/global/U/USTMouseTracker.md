# `USTMouseTracker`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 5, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 260 bytes | |
| Polymorphic | yes: vtable `0x102910f18`, 13 slots in its first group | decoded vtable |
| Base classes | `FinObjectDragger` (public) | typeinfo |
| Functions | 6 in 2 file ranges | [616](../../../source-files/616-USTROTS.CPP.md) (5), [129](../../../source-files/129-SMRTROTS.CPP.md) (1) |
| Declared in the header | 6 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x00f8` | 8 | read 8×9 | 4 | `int64_t` **slot** | `field_0x00f8` **slot** | observed accesses |
| `0x0100` | 4 | read 4×2 | 2 | `int32_t` **slot** | `field_0x0100` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `BREAKTRACK::~BREAKTRACK()` | [129](../../../source-files/129-SMRTROTS.CPP.md) |
| 1 | function `BREAKTRACK::~BREAKTRACK()` | [129](../../../source-files/129-SMRTROTS.CPP.md) |
| 2 | function `FinDragger::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | [235](../../../source-files/235-StaffToolUtil.cpp.md) |
| 3 | function `USTMouseTracker::StartDrag()` | [616](../../../source-files/616-USTROTS.CPP.md) |
| 4 | function `USTMouseTracker::EndDrag()` | [616](../../../source-files/616-USTROTS.CPP.md) |
| 5 | function `FinDragger::TrackCallBack()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 6 | function `FinDragger::NeedsInitialBackgroundDrawn()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 7 | function `FinObjectDragger::InitDragger()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 8 | function `FinObjectDragger::DrawInitialBackground(EDC)` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 9 | function `FinDragger::DrawFinalBackground()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 10 | function `USTMouseTracker::UpdateStartDrag()` | [616](../../../source-files/616-USTROTS.CPP.md) |
| 11 | function `USTMouseTracker::UpdateEndDrag()` | [616](../../../source-files/616-USTROTS.CPP.md) |
| 12 | function `USTMouseTracker::UpdateTrackMouseCallback()` | [616](../../../source-files/616-USTROTS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100241ef0` | `USTMouseTracker::~USTMouseTracker()` | destructor | none | none | [129](../../../source-files/129-SMRTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100a8bc24` | `USTMouseTracker::UpdateTrackMouseCallback()` | method | `unknown_return_t` **slot** | none | [616](../../../source-files/616-USTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8bf1c` | `USTMouseTracker::StartDrag()` | method | `unknown_return_t` **slot** | none | [616](../../../source-files/616-USTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8bf20` | `USTMouseTracker::EndDrag()` | method | `unknown_return_t` **slot** | none | [616](../../../source-files/616-USTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8c05c` | `USTMouseTracker::UpdateStartDrag()` | method | `unknown_return_t` **slot** | none | [616](../../../source-files/616-USTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:616` |
| `0x100a8c0b4` | `USTMouseTracker::UpdateEndDrag()` | method | `unknown_return_t` **slot** | none | [616](../../../source-files/616-USTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:616` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/U/USTMouseTracker.h`.

<!-- header: global/U/USTMouseTracker.h -->
```cpp
// Draft header for `USTMouseTracker`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/F/FinObjectDragger.h"

#pragma pack(push, 1)
class USTMouseTracker : public FinObjectDragger {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x00f0[8];
    int64_t field_0x00f8;  // +0xf8, 8 bytes, observed accesses
    int32_t field_0x0100;  // +0x100, 4 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~USTMouseTracker();  // slot 0
    virtual unknown_return_t StartDrag();  // slot 3
    virtual unknown_return_t EndDrag();  // slot 4
    virtual unknown_return_t UpdateStartDrag();  // slot 10
    virtual unknown_return_t UpdateEndDrag();  // slot 11
    virtual unknown_return_t UpdateTrackMouseCallback();  // slot 12
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(USTMouseTracker, field_0x00f8) == 0xf8, "");
static_assert(__builtin_offsetof(USTMouseTracker, field_0x0100) == 0x100, "");
#pragma clang diagnostic pop
```
