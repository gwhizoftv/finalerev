# `SegmentDragHelper`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3, destructor 3 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 200 bytes | |
| Polymorphic | yes: vtable `0x1028dadb0`, 4 slots in its first group | decoded vtable |
| Base classes | `FinDragHelper` (public) | typeinfo |
| Functions | 4 in 1 file range | [129](../../../source-files/129-SMRTROTS.CPP.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 7 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0088` | 8 | read 8×25 | 3 | `int64_t` **slot** | `field_0x0088` **slot** | observed accesses |
| `0x0090` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0090` **slot** | observed accesses |
| `0x0098` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0098` **slot** | observed accesses |
| `0x00a0` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x00a0` **slot** | observed accesses |
| `0x00b0` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x00b0` **slot** | observed accesses |
| `0x00b8` | 8 | read 8×1; read 16×2 | 3 | `int64_t` **slot** | `field_0x00b8` **slot** | observed accesses |
| `0x00c0` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x00c0` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `SegmentDragHelper::~SegmentDragHelper()` | [129](../../../source-files/129-SMRTROTS.CPP.md) |
| 1 | function `SegmentDragHelper::~SegmentDragHelper()` | [129](../../../source-files/129-SMRTROTS.CPP.md) |
| 2 | function `SegmentDragHelper::UpdateStartDrag()` | [129](../../../source-files/129-SMRTROTS.CPP.md) |
| 3 | function `SegmentDragHelper::UpdateEndDrag()` | [129](../../../source-files/129-SMRTROTS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100232bf8` | `SegmentDragHelper::UpdateStartDrag()` | method | `unknown_return_t` **slot** | none | [129](../../../source-files/129-SMRTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x1002333f8` | `SegmentDragHelper::UpdateTrackMouseCallback(int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [129](../../../source-files/129-SMRTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100234c8c` | `SegmentDragHelper::UpdateEndDrag()` | method | `unknown_return_t` **slot** | none | [129](../../../source-files/129-SMRTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10024917c` | `SegmentDragHelper::~SegmentDragHelper()` | destructor | none | none | [129](../../../source-files/129-SMRTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:129` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/SegmentDragHelper.h`.

<!-- header: global/S/SegmentDragHelper.h -->
```cpp
// Draft header for `SegmentDragHelper`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/F/FinDragHelper.h"

#pragma pack(push, 1)
class SegmentDragHelper : public FinDragHelper {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0070[24];
    int64_t field_0x0088;  // +0x88, 8 bytes, observed accesses
    int64_t field_0x0090;  // +0x90, 8 bytes, observed accesses
    int64_t field_0x0098;  // +0x98, 8 bytes, observed accesses
    int64_t field_0x00a0;  // +0xa0, 8 bytes, observed accesses
    uint8_t unknown_0x00a8[8];
    int64_t field_0x00b0;  // +0xb0, 8 bytes, observed accesses
    int64_t field_0x00b8;  // +0xb8, 8 bytes, observed accesses
    int64_t field_0x00c0;  // +0xc0, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~SegmentDragHelper();  // slot 0
    virtual unknown_return_t UpdateStartDrag();  // slot 2
    virtual unknown_return_t UpdateEndDrag();  // slot 3
    // Methods.
    unknown_return_t UpdateTrackMouseCallback(int a1, int a2);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(SegmentDragHelper, field_0x0088) == 0x88, "");
static_assert(__builtin_offsetof(SegmentDragHelper, field_0x0090) == 0x90, "");
static_assert(__builtin_offsetof(SegmentDragHelper, field_0x0098) == 0x98, "");
static_assert(__builtin_offsetof(SegmentDragHelper, field_0x00a0) == 0xa0, "");
static_assert(__builtin_offsetof(SegmentDragHelper, field_0x00b0) == 0xb0, "");
static_assert(__builtin_offsetof(SegmentDragHelper, field_0x00b8) == 0xb8, "");
static_assert(__builtin_offsetof(SegmentDragHelper, field_0x00c0) == 0xc0, "");
#pragma clang diagnostic pop
```
