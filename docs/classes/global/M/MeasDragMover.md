# `MeasDragMover`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 3, method 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 223 bytes | |
| Polymorphic | yes: vtable `0x1028efac8`, 6 slots in its first group | decoded vtable |
| Base classes | `FinTrackMouse` (public) | typeinfo |
| Functions | 4 in 1 file range | [307](../../../source-files/307-PAIRIMT.CPP.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 6 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0070` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0070` **slot** | observed accesses |
| `0x00a8` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x00a8` **slot** | observed accesses |
| `0x00b0` | 8 | read 8×1; write 8×1 | 1 | `int64_t` **slot** | `field_0x00b0` **slot** | observed accesses |
| `0x00c0` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x00c0` **slot** | observed accesses |
| `0x00dc` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x00dc` **slot** | observed accesses |
| `0x00de` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x00de` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `MeasDragMover::~MeasDragMover()` | [307](../../../source-files/307-PAIRIMT.CPP.md) |
| 1 | function `MeasDragMover::~MeasDragMover()` | [307](../../../source-files/307-PAIRIMT.CPP.md) |
| 2 | function `FinTrackMouse::TrackMouse(EHPOINT const&, TConstrainCode, bool)` | [15](../../../source-files/015-FCMixerWindowController.mm.md) |
| 3 | function `FinTrackMouse::StartDrag()` | [15](../../../source-files/015-FCMixerWindowController.mm.md) |
| 4 | function `FinTrackMouse::EndDrag()` | [15](../../../source-files/015-FCMixerWindowController.mm.md) |
| 5 | function `MeasDragMover::TrackCallBack()` | [307](../../../source-files/307-PAIRIMT.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100554b6c` | `MeasDragMover::ComputeDropPoint(FINREGION const&, EHPOINT const&, FINMUSICPOINT&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [307](../../../source-files/307-PAIRIMT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x100554c08` | `MeasDragMover::~MeasDragMover()` | destructor | none | none | [307](../../../source-files/307-PAIRIMT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x100555790` | `MeasDragMover::TrackCallBack()` | method | `unknown_return_t` **slot** | none | [307](../../../source-files/307-PAIRIMT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x100557e3c` | `MeasDragMover::MeasDragMover()` | constructor | none | none | [307](../../../source-files/307-PAIRIMT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:307` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MeasDragMover.h`.

<!-- header: global/M/MeasDragMover.h -->
```cpp
// Draft header for `MeasDragMover`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/F/FinTrackMouse.h"

#pragma pack(push, 1)
class MeasDragMover : public FinTrackMouse {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x005e[18];
    int64_t field_0x0070;  // +0x70, 8 bytes, observed accesses
    uint8_t unknown_0x0078[48];
    int32_t field_0x00a8;  // +0xa8, 4 bytes, observed accesses
    uint8_t unknown_0x00ac[4];
    int64_t field_0x00b0;  // +0xb0, 8 bytes, observed accesses
    uint8_t unknown_0x00b8[8];
    int64_t field_0x00c0;  // +0xc0, 8 bytes, observed accesses
    uint8_t unknown_0x00c8[20];
    uint8_t field_0x00dc;  // +0xdc, 1 bytes, observed accesses
    uint8_t unknown_0x00dd[1];
    uint8_t field_0x00de;  // +0xde, 1 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~MeasDragMover();  // slot 0
    virtual unknown_return_t TrackCallBack();  // slot 5
    // Constructors and destructor.
    MeasDragMover();
    // Methods.
    unknown_return_t ComputeDropPoint(FINREGION const& a1, EHPOINT const& a2, FINMUSICPOINT& a3);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(MeasDragMover, field_0x0070) == 0x70, "");
static_assert(__builtin_offsetof(MeasDragMover, field_0x00a8) == 0xa8, "");
static_assert(__builtin_offsetof(MeasDragMover, field_0x00b0) == 0xb0, "");
static_assert(__builtin_offsetof(MeasDragMover, field_0x00c0) == 0xc0, "");
static_assert(__builtin_offsetof(MeasDragMover, field_0x00dc) == 0xdc, "");
static_assert(__builtin_offsetof(MeasDragMover, field_0x00de) == 0xde, "");
#pragma clang diagnostic pop
```
