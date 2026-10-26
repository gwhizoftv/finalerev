# `TrackResizeEditTextBlock`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3, destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 256 bytes | |
| Polymorphic | yes: vtable `0x1028fb430`, 13 slots in its first group | decoded vtable |
| Base classes | `FinObjectDragger` (public) | typeinfo |
| Functions | 5 in 2 file ranges | [418](../../../source-files/418-EDTEXT.CPP.md) (4), [129](../../../source-files/129-SMRTROTS.CPP.md) (1) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x00f8` | 8 | read 8×10; write 16×1 | 4 | `int64_t` **slot** | `field_0x00f8` **slot** | observed accesses |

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
| 8 | function `TrackResizeEditTextBlock::DrawInitialBackground(EDC)` | [418](../../../source-files/418-EDTEXT.CPP.md) |
| 9 | function `FinDragger::DrawFinalBackground()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 10 | function `FinDragger::UpdateStartDrag()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 11 | function `TrackResizeEditTextBlock::UpdateEndDrag()` | [418](../../../source-files/418-EDTEXT.CPP.md) |
| 12 | function `TrackResizeEditTextBlock::UpdateTrackMouseCallback()` | [418](../../../source-files/418-EDTEXT.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100241ef0` | `TrackResizeEditTextBlock::~TrackResizeEditTextBlock()` | destructor | none | none | [129](../../../source-files/129-SMRTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x1007027f4` | `TrackResizeEditTextBlock::TrackResizeEditTextBlock(ECNTL)` | constructor | none | `a1` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1007028b0` | `TrackResizeEditTextBlock::DrawInitialBackground(EDC)` | method | `unknown_return_t` **slot** | `a1` **slots** | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x100702914` | `TrackResizeEditTextBlock::UpdateEndDrag()` | method | `unknown_return_t` **slot** | none | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1007029dc` | `TrackResizeEditTextBlock::UpdateTrackMouseCallback()` | method | `unknown_return_t` **slot** | none | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TrackResizeEditTextBlock.h`.

<!-- header: global/T/TrackResizeEditTextBlock.h -->
```cpp
// Draft header for `TrackResizeEditTextBlock`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/F/FinObjectDragger.h"

#pragma pack(push, 1)
class TrackResizeEditTextBlock : public FinObjectDragger {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x00f0[8];
    int64_t field_0x00f8;  // +0xf8, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~TrackResizeEditTextBlock();  // slot 0
    virtual unknown_return_t DrawInitialBackground(EDC a1);  // slot 8
    virtual unknown_return_t UpdateEndDrag();  // slot 11
    virtual unknown_return_t UpdateTrackMouseCallback();  // slot 12
    // Constructors and destructor.
    TrackResizeEditTextBlock(ECNTL a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(TrackResizeEditTextBlock, field_0x00f8) == 0xf8, "");
#pragma clang diagnostic pop
```
