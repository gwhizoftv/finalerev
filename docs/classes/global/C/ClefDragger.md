# `ClefDragger`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3, destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 220 bytes | |
| Polymorphic | yes: vtable `0x1028e5ce0`, 13 slots in its first group | decoded vtable |
| Base classes | `FinDragger` (public) | typeinfo |
| Functions | 5 in 2 file ranges | [210](../../../source-files/210-CLEFROTS.CPP.md) (4), [78](../../../source-files/078-IMRKROTS.CPP.md) (1) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x00d4` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x00d4` **slot** | observed accesses |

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
| 10 | function `ClefDragger::UpdateStartDrag()` | [210](../../../source-files/210-CLEFROTS.CPP.md) |
| 11 | function `ClefDragger::UpdateEndDrag()` | [210](../../../source-files/210-CLEFROTS.CPP.md) |
| 12 | function `ClefDragger::UpdateTrackMouseCallback()` | [210](../../../source-files/210-CLEFROTS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100161b00` | `ClefDragger::~ClefDragger()` | destructor | none | none | [78](../../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x10038cae0` | `ClefDragger::ClefDragger(ECNTL)` | constructor | none | `a1` **slots** | [210](../../../source-files/210-CLEFROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x10038cb90` | `ClefDragger::UpdateStartDrag()` | method | `unknown_return_t` **slot** | none | [210](../../../source-files/210-CLEFROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x10038cbe0` | `ClefDragger::UpdateEndDrag()` | method | `unknown_return_t` **slot** | none | [210](../../../source-files/210-CLEFROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x10038cbec` | `ClefDragger::UpdateTrackMouseCallback()` | method | `unknown_return_t` **slot** | none | [210](../../../source-files/210-CLEFROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:210` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/C/ClefDragger.h`.

<!-- header: global/C/ClefDragger.h -->
```cpp
// Draft header for `ClefDragger`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/F/FinDragger.h"

#pragma pack(push, 1)
class ClefDragger : public FinDragger {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x00d1[3];
    int64_t field_0x00d4;  // +0xd4, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~ClefDragger();  // slot 0
    virtual unknown_return_t UpdateStartDrag();  // slot 10
    virtual unknown_return_t UpdateEndDrag();  // slot 11
    virtual unknown_return_t UpdateTrackMouseCallback();  // slot 12
    // Constructors and destructor.
    ClefDragger(ECNTL a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ClefDragger, field_0x00d4) == 0xd4, "");
#pragma clang diagnostic pop
```
