# `FinDragger`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 20, destructor 3, constructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 209 bytes | |
| Polymorphic | yes: vtable `0x1029003b0`, 13 slots in its first group | decoded vtable |
| Base classes | `FinTrackMouse` (public) | typeinfo |
| Functions | 23 in 2 file ranges | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) (22), [235](../../../source-files/235-StaffToolUtil.cpp.md) (1) |
| Declared in the header | 23 functions; 0 commented out with a reason | |
| Fields | 14 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0060` | 8 | read 8×3; write 8×1 | 4 | `int64_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x0068` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x006c` | 4 | read 4×2; write 4×6 | 6 | `int32_t` **slot** | `field_0x006c` **slot** | observed accesses |
| `0x0070` | 1 | read 1×3; write 1×5 | 7 | `uint8_t` **slot** | `field_0x0070` **slot** | observed accesses |
| `0x0074` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0074` **slot** | observed accesses |
| `0x007c` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x007c` **slot** | observed accesses |
| `0x0088` | 8 | read 8×5; write 8×1; write 16×1 | 7 | `int64_t` **slot** | `field_0x0088` **slot** | observed accesses |
| `0x0090` | 8 | read 8×1; read 16×2 | 2 | `int64_t` **slot** | `field_0x0090` **slot** | observed accesses |
| `0x0098` | 8 | write 8×1; write 16×1 | 2 | `int64_t` **slot** | `field_0x0098` **slot** | observed accesses |
| `0x00a8` | 1 | read 1×1; write 1×3 | 3 | `uint8_t` **slot** | `field_0x00a8` **slot** | observed accesses |
| `0x00b0` | 8 | write 8×1; write 16×1 | 2 | `int64_t` **slot** | `field_0x00b0` **slot** | observed accesses |
| `0x00b8` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x00b8` **slot** | observed accesses |
| `0x00c0` | 8 | write 8×1; write 16×1 | 2 | `int64_t` **slot** | `field_0x00c0` **slot** | observed accesses |
| `0x00d0` | 1 | read 1×2; write 1×1 | 3 | `uint8_t` **slot** | `field_0x00d0` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `FinDragger::~FinDragger()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 1 | function `FinDragger::~FinDragger()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 2 | function `FinDragger::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | [235](../../../source-files/235-StaffToolUtil.cpp.md) |
| 3 | function `FinDragger::StartDrag()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 4 | function `FinDragger::EndDrag()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 5 | function `FinDragger::TrackCallBack()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 6 | function `FinDragger::NeedsInitialBackgroundDrawn()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 7 | function `FinDragger::InitDragger()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 8 | function `FinDragger::DrawInitialBackground(EDC)` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 9 | function `FinDragger::DrawFinalBackground()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 10 | function `FinDragger::UpdateStartDrag()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 11 | function `FinDragger::UpdateEndDrag()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 12 | function `FinDragger::UpdateTrackMouseCallback()` | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100415234` | `FinDragger::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [235](../../../source-files/235-StaffToolUtil.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x1007be37c` | `FinDragger::FinDragger()` | constructor | none | none | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007be474` | `FinDragger::FinDragger(ECNTL, double)` | constructor | none | `a1`, `a2` **slots** | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007be4fc` | `FinDragger::~FinDragger()` | destructor | none | none | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007be574` | `FinDragger::InitDragger()` | method | `unknown_return_t` **slot** | none | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007be620` | `FinDragger::SetUpdateToEntireBitmap()` | method | `unknown_return_t` **slot** | none | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007be658` | `FinDragger::NeedsInitialBackgroundDrawn()` | method | `unknown_return_t` **slot** | none | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007be660` | `FinDragger::DrawInitialBackground(EDC)` | method | `unknown_return_t` **slot** | `a1` **slots** | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007be7c0` | `FinDragger::StartDrag()` | method | `unknown_return_t` **slot** | none | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007be7fc` | `FinDragger::UpdateStartDrag()` | method | `unknown_return_t` **slot** | none | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007be830` | `FinDragger::TrackCallBack()` | method | `unknown_return_t` **slot** | none | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007be98c` | `FinDragger::UpdateTrackMouseCallback()` | method | `unknown_return_t` **slot** | none | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007be9e4` | `FinDragger::ClearUpdateList()` | method | `unknown_return_t` **slot** | none | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007be9f4` | `FinDragger::EndDrag()` | method | `unknown_return_t` **slot** | none | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bea30` | `FinDragger::UpdateEndDrag()` | method | `unknown_return_t` **slot** | none | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bea78` | `FinDragger::DrawFinalBackground()` | method | `unknown_return_t` **slot** | none | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bebe0` | `FinDragger::Update()` | method | `unknown_return_t` **slot** | none | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bec9c` | `FinDragger::DrawBackground(EDC)` | method | `unknown_return_t` **slot** | `a1` **slots** | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bed04` | `FinDragger::Show()` | method | `unknown_return_t` **slot** | none | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bed08` | `FinDragger::AddToUpdateList(EHRECT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bed10` | `FinDragger::AddToUpdateList(Efix32BoundRect const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bed18` | `FinDragger::AppendUpdateList(UpdateRectList const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bed98` | `FinDragger::CopyUpdateList(UpdateRectList const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [468](../../../source-files/468-FontManagementModuleAccess.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:468` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FinDragger.h`.

<!-- header: global/F/FinDragger.h -->
```cpp
// Draft header for `FinDragger`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/F/FinTrackMouse.h"

#pragma pack(push, 1)
class FinDragger : public FinTrackMouse {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x005e[2];
    int64_t field_0x0060;  // +0x60, 8 bytes, observed accesses
    int16_t field_0x0068;  // +0x68, 2 bytes, observed accesses
    uint8_t unknown_0x006a[2];
    int32_t field_0x006c;  // +0x6c, 4 bytes, observed accesses
    uint8_t field_0x0070;  // +0x70, 1 bytes, observed accesses
    uint8_t unknown_0x0071[3];
    int64_t field_0x0074;  // +0x74, 8 bytes, observed accesses
    int64_t field_0x007c;  // +0x7c, 8 bytes, observed accesses
    uint8_t unknown_0x0084[4];
    int64_t field_0x0088;  // +0x88, 8 bytes, observed accesses
    int64_t field_0x0090;  // +0x90, 8 bytes, observed accesses
    int64_t field_0x0098;  // +0x98, 8 bytes, observed accesses
    uint8_t unknown_0x00a0[8];
    uint8_t field_0x00a8;  // +0xa8, 1 bytes, observed accesses
    uint8_t unknown_0x00a9[7];
    int64_t field_0x00b0;  // +0xb0, 8 bytes, observed accesses
    int64_t field_0x00b8;  // +0xb8, 8 bytes, observed accesses
    int64_t field_0x00c0;  // +0xc0, 8 bytes, observed accesses
    uint8_t unknown_0x00c8[8];
    uint8_t field_0x00d0;  // +0xd0, 1 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~FinDragger();  // slot 0
    virtual unknown_return_t TrackMouse(EHPOINT const& a1, TConstrainCode a2, bool a3);  // slot 2
    virtual unknown_return_t StartDrag();  // slot 3
    virtual unknown_return_t EndDrag();  // slot 4
    virtual unknown_return_t TrackCallBack();  // slot 5
    virtual unknown_return_t NeedsInitialBackgroundDrawn();  // slot 6
    virtual unknown_return_t InitDragger();  // slot 7
    virtual unknown_return_t DrawInitialBackground(EDC a1);  // slot 8
    virtual unknown_return_t DrawFinalBackground();  // slot 9
    virtual unknown_return_t UpdateStartDrag();  // slot 10
    virtual unknown_return_t UpdateEndDrag();  // slot 11
    virtual unknown_return_t UpdateTrackMouseCallback();  // slot 12
    // Constructors and destructor.
    FinDragger();
    FinDragger(ECNTL a1, double a2);
    // Methods.
    unknown_return_t AddToUpdateList(EHRECT const& a1);
    unknown_return_t AddToUpdateList(Efix32BoundRect const& a1);
    unknown_return_t AppendUpdateList(UpdateRectList const& a1);
    unknown_return_t ClearUpdateList();
    unknown_return_t CopyUpdateList(UpdateRectList const& a1);
    unknown_return_t DrawBackground(EDC a1);
    unknown_return_t SetUpdateToEntireBitmap();
    unknown_return_t Show();
    unknown_return_t Update();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FinDragger, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(FinDragger, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(FinDragger, field_0x006c) == 0x6c, "");
static_assert(__builtin_offsetof(FinDragger, field_0x0070) == 0x70, "");
static_assert(__builtin_offsetof(FinDragger, field_0x0074) == 0x74, "");
static_assert(__builtin_offsetof(FinDragger, field_0x007c) == 0x7c, "");
static_assert(__builtin_offsetof(FinDragger, field_0x0088) == 0x88, "");
static_assert(__builtin_offsetof(FinDragger, field_0x0090) == 0x90, "");
static_assert(__builtin_offsetof(FinDragger, field_0x0098) == 0x98, "");
static_assert(__builtin_offsetof(FinDragger, field_0x00a8) == 0xa8, "");
static_assert(__builtin_offsetof(FinDragger, field_0x00b0) == 0xb0, "");
static_assert(__builtin_offsetof(FinDragger, field_0x00b8) == 0xb8, "");
static_assert(__builtin_offsetof(FinDragger, field_0x00c0) == 0xc0, "");
static_assert(__builtin_offsetof(FinDragger, field_0x00d0) == 0xd0, "");
#pragma clang diagnostic pop
```
