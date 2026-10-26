# `FinObjectDragger`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 4, destructor 3, method 3 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 240 bytes | |
| Polymorphic | yes: vtable `0x102900428`, 13 slots in its first group | decoded vtable |
| Base classes | `FinDragger` (public) | typeinfo |
| Functions | 8 in 3 file ranges | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) (6), [129](../../../source-files/129-SMRTROTS.CPP.md) (1), [235](../../../source-files/235-StaffToolUtil.cpp.md) (1) |
| Declared in the header | 7 functions; 1 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x00d8` | 8 | write 8×4 | 4 | `int64_t` **slot** | `field_0x00d8` **slot** | observed accesses |
| `0x00e0` | 8 | read 8×4; read 16×2; write 8×3 | 5 | `int64_t` **slot** | `field_0x00e0` **slot** | observed accesses |
| `0x00e8` | 8 | write 8×4; write 16×3 | 4 | `int64_t` **slot** | `field_0x00e8` **slot** | observed accesses |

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
| 10 | function `FinDragger::UpdateStartDrag()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 11 | function `FinDragger::UpdateEndDrag()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 12 | function `FinDragger::UpdateTrackMouseCallback()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100241ef0` | `FinObjectDragger::~FinObjectDragger()` | destructor | none | none | [129](../../../source-files/129-SMRTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100415234` | `FinObjectDragger::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [235](../../../source-files/235-StaffToolUtil.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x1007bedd0` | `FinObjectDragger::FinObjectDragger()` | constructor | none | none | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bee48` | `FinObjectDragger::FinObjectDragger(EOBJID)` | constructor | none | `a1` **slots** | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007beecc` | `FinObjectDragger::FinObjectDragger(FinVector<EOBJID> const&)` | constructor | none | `a1` **slots** | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bef30` | `FinObjectDragger::FinObjectDragger(ECNTL, double)` | constructor | none | `a1`, `a2` **slots** | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007befc0` | `FinObjectDragger::InitDragger()` | method | `unknown_return_t` **slot** | none | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bf070` | `FinObjectDragger::DrawInitialBackground(EDC)` | method | `unknown_return_t` **slot** | `a1` **slots** | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:468` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FinObjectDragger.h`.

<!-- header: global/F/FinObjectDragger.h -->
```cpp
// Draft header for `FinObjectDragger`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/F/FinDragger.h"

#pragma pack(push, 1)
class FinObjectDragger : public FinDragger {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x00d1[7];
    int64_t field_0x00d8;  // +0xd8, 8 bytes, observed accesses
    int64_t field_0x00e0;  // +0xe0, 8 bytes, observed accesses
    int64_t field_0x00e8;  // +0xe8, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~FinObjectDragger();  // slot 0
    virtual unknown_return_t TrackMouse(EHPOINT const& a1, TConstrainCode a2, bool a3);  // slot 2
    virtual unknown_return_t InitDragger();  // slot 7
    virtual unknown_return_t DrawInitialBackground(EDC a1);  // slot 8
    // Constructors and destructor.
    FinObjectDragger();
    FinObjectDragger(EOBJID a1);
    // FinObjectDragger::FinObjectDragger(FinVector<EOBJID> const&): not declared because `FinVector` is used with inconsistent template arguments.
    FinObjectDragger(ECNTL a1, double a2);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FinObjectDragger, field_0x00d8) == 0xd8, "");
static_assert(__builtin_offsetof(FinObjectDragger, field_0x00e0) == 0xe0, "");
static_assert(__builtin_offsetof(FinObjectDragger, field_0x00e8) == 0xe8, "");
#pragma clang diagnostic pop
```
