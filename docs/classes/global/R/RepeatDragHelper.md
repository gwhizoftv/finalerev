# `RepeatDragHelper`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3, destructor 3 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 120 bytes | |
| Polymorphic | yes: vtable `0x102911bd0`, 4 slots in its first group | decoded vtable |
| Base classes | `FinDragHelper` (public) | typeinfo |
| Functions | 4 in 1 file range | [618](../../../source-files/618-RPROTS.CPP.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0070` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0070` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `RepeatDragHelper::~RepeatDragHelper()` | [618](../../../source-files/618-RPROTS.CPP.md) |
| 1 | function `RepeatDragHelper::~RepeatDragHelper()` | [618](../../../source-files/618-RPROTS.CPP.md) |
| 2 | function `RepeatDragHelper::UpdateStartDrag()` | [618](../../../source-files/618-RPROTS.CPP.md) |
| 3 | function `RepeatDragHelper::UpdateEndDrag()` | [618](../../../source-files/618-RPROTS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100a905f0` | `RepeatDragHelper::UpdateTrackMouseCallback(int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [618](../../../source-files/618-RPROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a933d4` | `RepeatDragHelper::UpdateStartDrag()` | method | `unknown_return_t` **slot** | none | [618](../../../source-files/618-RPROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a9450c` | `RepeatDragHelper::UpdateEndDrag()` | method | `unknown_return_t` **slot** | none | [618](../../../source-files/618-RPROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a9ae04` | `RepeatDragHelper::~RepeatDragHelper()` | destructor | none | none | [618](../../../source-files/618-RPROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:618` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/R/RepeatDragHelper.h`.

<!-- header: global/R/RepeatDragHelper.h -->
```cpp
// Draft header for `RepeatDragHelper`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/F/FinDragHelper.h"

#pragma pack(push, 1)
class RepeatDragHelper : public FinDragHelper {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0070;  // +0x70, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~RepeatDragHelper();  // slot 0
    virtual unknown_return_t UpdateStartDrag();  // slot 2
    virtual unknown_return_t UpdateEndDrag();  // slot 3
    // Methods.
    unknown_return_t UpdateTrackMouseCallback(int a1, int a2);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(RepeatDragHelper, field_0x0070) == 0x70, "");
#pragma clang diagnostic pop
```
