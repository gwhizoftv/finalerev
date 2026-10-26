# `ftool::ST_DRAG_STUFF`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 6, destructor 2, constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 504 bytes | |
| Polymorphic | yes: vtable `0x1028f7850`, 13 slots in its first group | decoded vtable |
| Base classes | `FinDragger` (public) | typeinfo |
| Functions | 8 in 1 file range | [376](../../source-files/376-STROTS.CPP.md) (8) |
| Declared in the header | 8 functions; 0 commented out with a reason | |
| Fields | 13 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0114` | 2 | read 2×2 | 1 | `int16_t` **slot** | `field_0x0114` **slot** | observed accesses |
| `0x0116` | 2 | read 2×2 | 1 | `int16_t` **slot** | `field_0x0116` **slot** | observed accesses |
| `0x0130` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0130` **slot** | observed accesses |
| `0x01c0` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x01c0` **slot** | observed accesses |
| `0x01c8` | 8 | read 8×6; write 8×1 | 3 | `int64_t` **slot** | `field_0x01c8` **slot** | observed accesses |
| `0x01d0` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x01d0` **slot** | observed accesses |
| `0x01e0` | 8 | write 8×2 | 1 | `int64_t` **slot** | `field_0x01e0` **slot** | observed accesses |
| `0x01e8` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x01e8` **slot** | observed accesses |
| `0x01ec` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x01ec` **slot** | observed accesses |
| `0x01f0` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x01f0` **slot** | observed accesses |
| `0x01f2` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x01f2` **slot** | observed accesses |
| `0x01f4` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x01f4` **slot** | observed accesses |
| `0x01f6` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x01f6` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `ftool::ST_DRAG_STUFF::~ST_DRAG_STUFF()` | [376](../../source-files/376-STROTS.CPP.md) |
| 1 | function `ftool::ST_DRAG_STUFF::~ST_DRAG_STUFF()` | [376](../../source-files/376-STROTS.CPP.md) |
| 2 | function `FinDragger::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | [235](../../source-files/235-StaffToolUtil.cpp.md) |
| 3 | function `FinDragger::StartDrag()` | [468](../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 4 | function `FinDragger::EndDrag()` | [468](../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 5 | function `FinDragger::TrackCallBack()` | [468](../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 6 | function `FinDragger::NeedsInitialBackgroundDrawn()` | [468](../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 7 | function `FinDragger::InitDragger()` | [468](../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 8 | function `ftool::ST_DRAG_STUFF::DrawInitialBackground(EDC)` | [376](../../source-files/376-STROTS.CPP.md) |
| 9 | function `FinDragger::DrawFinalBackground()` | [468](../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 10 | function `ftool::ST_DRAG_STUFF::UpdateStartDrag()` | [376](../../source-files/376-STROTS.CPP.md) |
| 11 | function `FinDragger::UpdateEndDrag()` | [468](../../source-files/468-FontManagementModuleAccess.cpp.md) |
| 12 | function `ftool::ST_DRAG_STUFF::UpdateTrackMouseCallback()` | [376](../../source-files/376-STROTS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100662d38` | `ftool::ST_DRAG_STUFF::do_Track_Sel_drag(int, int, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [376](../../source-files/376-STROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x100662d74` | `ftool::ST_DRAG_STUFF::DoDragAdjust(int, int, int, int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [376](../../source-files/376-STROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x100665b00` | `ftool::ST_DRAG_STUFF::InitTieDragData(bool, EHPOINT const*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [376](../../source-files/376-STROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x100668688` | `ftool::ST_DRAG_STUFF::~ST_DRAG_STUFF()` | destructor | none | none | [376](../../source-files/376-STROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x1006686bc` | `ftool::ST_DRAG_STUFF::ST_DRAG_STUFF(DeprecatedSelectionHandle*, ECNTL)` | constructor | none | `a1`, `a2` **slots** | [376](../../source-files/376-STROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x1006687f0` | `ftool::ST_DRAG_STUFF::DrawInitialBackground(EDC)` | method | `unknown_return_t` **slot** | `a1` **slots** | [376](../../source-files/376-STROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x1006688f8` | `ftool::ST_DRAG_STUFF::UpdateStartDrag()` | method | `unknown_return_t` **slot** | none | [376](../../source-files/376-STROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x100668948` | `ftool::ST_DRAG_STUFF::UpdateTrackMouseCallback()` | method | `unknown_return_t` **slot** | none | [376](../../source-files/376-STROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:376` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/ftool/ST_DRAG_STUFF.h`.

<!-- header: ftool/ST_DRAG_STUFF.h -->
```cpp
// Draft header for `ftool::ST_DRAG_STUFF`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/F/FinDragger.h"

namespace ftool {
#pragma pack(push, 1)
class ST_DRAG_STUFF : public FinDragger {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x00d1[67];
    int16_t field_0x0114;  // +0x114, 2 bytes, observed accesses
    int16_t field_0x0116;  // +0x116, 2 bytes, observed accesses
    uint8_t unknown_0x0118[24];
    int64_t field_0x0130;  // +0x130, 8 bytes, observed accesses
    uint8_t unknown_0x0138[136];
    int16_t field_0x01c0;  // +0x1c0, 2 bytes, observed accesses
    uint8_t unknown_0x01c2[6];
    int64_t field_0x01c8;  // +0x1c8, 8 bytes, observed accesses
    int16_t field_0x01d0;  // +0x1d0, 2 bytes, observed accesses
    uint8_t unknown_0x01d2[14];
    int64_t field_0x01e0;  // +0x1e0, 8 bytes, observed accesses
    int32_t field_0x01e8;  // +0x1e8, 4 bytes, observed accesses
    int32_t field_0x01ec;  // +0x1ec, 4 bytes, observed accesses
    int16_t field_0x01f0;  // +0x1f0, 2 bytes, observed accesses
    int16_t field_0x01f2;  // +0x1f2, 2 bytes, observed accesses
    int16_t field_0x01f4;  // +0x1f4, 2 bytes, observed accesses
    int16_t field_0x01f6;  // +0x1f6, 2 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~ST_DRAG_STUFF();  // slot 0
    virtual unknown_return_t DrawInitialBackground(EDC a1);  // slot 8
    virtual unknown_return_t UpdateStartDrag();  // slot 10
    virtual unknown_return_t UpdateTrackMouseCallback();  // slot 12
    // Constructors and destructor.
    ST_DRAG_STUFF(DeprecatedSelectionHandle* a1, ECNTL a2);
    // Methods.
    unknown_return_t DoDragAdjust(int a1, int a2, int a3, int a4, bool a5);
    unknown_return_t InitTieDragData(bool a1, EHPOINT const* a2);
    unknown_return_t do_Track_Sel_drag(int a1, int a2, int a3, int a4);
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ftool::ST_DRAG_STUFF, field_0x0114) == 0x114, "");
static_assert(__builtin_offsetof(ftool::ST_DRAG_STUFF, field_0x0116) == 0x116, "");
static_assert(__builtin_offsetof(ftool::ST_DRAG_STUFF, field_0x0130) == 0x130, "");
static_assert(__builtin_offsetof(ftool::ST_DRAG_STUFF, field_0x01c0) == 0x1c0, "");
static_assert(__builtin_offsetof(ftool::ST_DRAG_STUFF, field_0x01c8) == 0x1c8, "");
static_assert(__builtin_offsetof(ftool::ST_DRAG_STUFF, field_0x01d0) == 0x1d0, "");
static_assert(__builtin_offsetof(ftool::ST_DRAG_STUFF, field_0x01e0) == 0x1e0, "");
static_assert(__builtin_offsetof(ftool::ST_DRAG_STUFF, field_0x01e8) == 0x1e8, "");
static_assert(__builtin_offsetof(ftool::ST_DRAG_STUFF, field_0x01ec) == 0x1ec, "");
static_assert(__builtin_offsetof(ftool::ST_DRAG_STUFF, field_0x01f0) == 0x1f0, "");
static_assert(__builtin_offsetof(ftool::ST_DRAG_STUFF, field_0x01f2) == 0x1f2, "");
static_assert(__builtin_offsetof(ftool::ST_DRAG_STUFF, field_0x01f4) == 0x1f4, "");
static_assert(__builtin_offsetof(ftool::ST_DRAG_STUFF, field_0x01f6) == 0x1f6, "");
#pragma clang diagnostic pop
```
