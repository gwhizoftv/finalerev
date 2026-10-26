# `StWaitAndSpinCursor`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 3, constructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 32 bytes | |
| Polymorphic | yes: vtable `0x1028d1630`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 2 in 1 file range | [53](../../../source-files/053-FCMultiMeasureRestDlgController.mm.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | read 8×2; write 8×1 | 2 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×2; write 8×1 | 2 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | read 8×2; write 8×1 | 2 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `StWaitAndSpinCursor::~StWaitAndSpinCursor()` | [53](../../../source-files/053-FCMultiMeasureRestDlgController.mm.md) |
| 1 | function `StWaitAndSpinCursor::~StWaitAndSpinCursor()` | [53](../../../source-files/053-FCMultiMeasureRestDlgController.mm.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1000e528c` | `StWaitAndSpinCursor::StWaitAndSpinCursor(EDLG)` | constructor | none | `a1` **slots** | [53](../../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000e5314` | `StWaitAndSpinCursor::~StWaitAndSpinCursor()` | destructor | none | none | [53](../../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:53` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/StWaitAndSpinCursor.h`.

<!-- header: global/S/StWaitAndSpinCursor.h -->
```cpp
// Draft header for `StWaitAndSpinCursor`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class StWaitAndSpinCursor {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~StWaitAndSpinCursor();  // slot 0
    // Constructors and destructor.
    StWaitAndSpinCursor(EDLG a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(StWaitAndSpinCursor, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(StWaitAndSpinCursor, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(StWaitAndSpinCursor, field_0x0018) == 0x18, "");
#pragma clang diagnostic pop
```
