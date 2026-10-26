# `FinDragRect`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 6, destructor 2, constructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 245 bytes | |
| Polymorphic | yes: vtable `0x1028e9f08`, 13 slots in its first group | decoded vtable |
| Base classes | `FinDragger` (public) | typeinfo |
| Functions | 8 in 2 file ranges | [254](../../../source-files/254-PanBehavior.cpp.md) (7), [78](../../../source-files/078-IMRKROTS.CPP.md) (1) |
| Declared in the header | 8 functions; 0 commented out with a reason | |
| Fields | 7 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x00d4` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x00d4` **slot** | observed accesses |
| `0x00dc` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x00dc` **slot** | observed accesses |
| `0x00e4` | 4 | read 4×1; write 8×1; write 16×1 | 3 | `int32_t` **slot** | `field_0x00e4` **slot** | observed accesses |
| `0x00e8` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x00e8` **slot** | observed accesses |
| `0x00ec` | 4 | read 4×1; write 8×1 | 2 | `int32_t` **slot** | `field_0x00ec` **slot** | observed accesses |
| `0x00f0` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x00f0` **slot** | observed accesses |
| `0x00f4` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` **slot** | `field_0x00f4` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `BarlineDragger::~BarlineDragger()` | [78](../../../source-files/078-IMRKROTS.CPP.md) |
| 1 | function `BarlineDragger::~BarlineDragger()` | [78](../../../source-files/078-IMRKROTS.CPP.md) |
| 2 | function `FinDragRect::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | [254](../../../source-files/254-PanBehavior.cpp.md) |
| 3 | function `FinDragger::StartDrag()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 4 | function `FinDragger::EndDrag()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 5 | function `FinDragger::TrackCallBack()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 6 | function `FinDragRect::NeedsInitialBackgroundDrawn()` | [254](../../../source-files/254-PanBehavior.cpp.md) |
| 7 | function `FinDragger::InitDragger()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 8 | function `FinDragger::DrawInitialBackground(EDC)` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 9 | function `FinDragger::DrawFinalBackground()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 10 | function `FinDragRect::UpdateStartDrag()` | [254](../../../source-files/254-PanBehavior.cpp.md) |
| 11 | function `FinDragRect::UpdateEndDrag()` | [254](../../../source-files/254-PanBehavior.cpp.md) |
| 12 | function `FinDragRect::UpdateTrackMouseCallback()` | [254](../../../source-files/254-PanBehavior.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100161b00` | `FinDragRect::~FinDragRect()` | destructor | none | none | [78](../../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x10044a168` | `FinDragRect::FinDragRect(EHPOINT const&, bool)` | constructor | none | `a1`, `a2` **slots** | [254](../../../source-files/254-PanBehavior.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:254` |
| `0x10044a25c` | `FinDragRect::UpdateStartDrag()` | method | `unknown_return_t` **slot** | none | [254](../../../source-files/254-PanBehavior.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:254` |
| `0x10044a2b0` | `FinDragRect::DrawDragRect()` | method | `unknown_return_t` **slot** | none | [254](../../../source-files/254-PanBehavior.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:254` |
| `0x10044a37c` | `FinDragRect::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [254](../../../source-files/254-PanBehavior.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:254` |
| `0x10044a3e0` | `FinDragRect::UpdateTrackMouseCallback()` | method | `unknown_return_t` **slot** | none | [254](../../../source-files/254-PanBehavior.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:254` |
| `0x10044a46c` | `FinDragRect::UpdateEndDrag()` | method | `unknown_return_t` **slot** | none | [254](../../../source-files/254-PanBehavior.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:254` |
| `0x10044a4a4` | `FinDragRect::NeedsInitialBackgroundDrawn()` | method | `unknown_return_t` **slot** | none | [254](../../../source-files/254-PanBehavior.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:254` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FinDragRect.h`.

<!-- header: global/F/FinDragRect.h -->
```cpp
// Draft header for `FinDragRect`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/F/FinDragger.h"

#pragma pack(push, 1)
class FinDragRect : public FinDragger {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x00d1[3];
    int64_t field_0x00d4;  // +0xd4, 8 bytes, observed accesses
    int64_t field_0x00dc;  // +0xdc, 8 bytes, observed accesses
    int32_t field_0x00e4;  // +0xe4, 4 bytes, observed accesses
    int32_t field_0x00e8;  // +0xe8, 4 bytes, observed accesses
    int32_t field_0x00ec;  // +0xec, 4 bytes, observed accesses
    int32_t field_0x00f0;  // +0xf0, 4 bytes, observed accesses
    uint8_t field_0x00f4;  // +0xf4, 1 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~FinDragRect();  // slot 0
    virtual unknown_return_t TrackMouse(EHPOINT const& a1, TConstrainCode a2, bool a3);  // slot 2
    virtual unknown_return_t NeedsInitialBackgroundDrawn();  // slot 6
    virtual unknown_return_t UpdateStartDrag();  // slot 10
    virtual unknown_return_t UpdateEndDrag();  // slot 11
    virtual unknown_return_t UpdateTrackMouseCallback();  // slot 12
    // Constructors and destructor.
    FinDragRect(EHPOINT const& a1, bool a2);
    // Methods.
    unknown_return_t DrawDragRect();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FinDragRect, field_0x00d4) == 0xd4, "");
static_assert(__builtin_offsetof(FinDragRect, field_0x00dc) == 0xdc, "");
static_assert(__builtin_offsetof(FinDragRect, field_0x00e4) == 0xe4, "");
static_assert(__builtin_offsetof(FinDragRect, field_0x00e8) == 0xe8, "");
static_assert(__builtin_offsetof(FinDragRect, field_0x00ec) == 0xec, "");
static_assert(__builtin_offsetof(FinDragRect, field_0x00f0) == 0xf0, "");
static_assert(__builtin_offsetof(FinDragRect, field_0x00f4) == 0xf4, "");
#pragma clang diagnostic pop
```
