# `DragAndDropOverlayDrawing`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3, destructor 3 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 76 bytes | |
| Polymorphic | yes: vtable `0x1028cf600`, 4 slots in its first group | decoded vtable |
| Base classes | `OverlayDrawing` (public) | typeinfo |
| Functions | 4 in 1 file range | [27](../../../source-files/027-MusView.mm.md) (4) |
| Declared in the header | 3 functions; 1 commented out with a reason | |
| Fields | 7 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×1; read 16×2 | 2 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0028` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0048` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x004a` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x004a` **slot** | observed accesses |
| `0x004b` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x004b` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `DragAndDropOverlayDrawing::~DragAndDropOverlayDrawing()` | [27](../../../source-files/027-MusView.mm.md) |
| 1 | function `DragAndDropOverlayDrawing::~DragAndDropOverlayDrawing()` | [27](../../../source-files/027-MusView.mm.md) |
| 2 | function `DragAndDropOverlayDrawing::DrawOverlayObject(MusView*)` | [27](../../../source-files/027-MusView.mm.md) |
| 3 | function `DragAndDropOverlayDrawing::CurrentDocOnly() const` | [27](../../../source-files/027-MusView.mm.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10007713c` | `DragAndDropOverlayDrawing::SetBoxes(FinVector<EHRECT> const&, std::__1::vector<bool, std::__1::allocator<bool>> const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [27](../../../source-files/027-MusView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007cb4c` | `DragAndDropOverlayDrawing::~DragAndDropOverlayDrawing()` | destructor | none | none | [27](../../../source-files/027-MusView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007cb64` | `DragAndDropOverlayDrawing::DrawOverlayObject(MusView*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [27](../../../source-files/027-MusView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:27` |
| `0x10007ce28` | `DragAndDropOverlayDrawing::CurrentDocOnly() const` | method | `unknown_return_t` **slot** | none | [27](../../../source-files/027-MusView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:27` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/D/DragAndDropOverlayDrawing.h`.

<!-- header: global/D/DragAndDropOverlayDrawing.h -->
```cpp
// Draft header for `DragAndDropOverlayDrawing`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/O/OverlayDrawing.h"

#pragma pack(push, 1)
class DragAndDropOverlayDrawing : public OverlayDrawing {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    uint8_t unknown_0x0020[8];
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    uint8_t unknown_0x0030[24];
    int16_t field_0x0048;  // +0x48, 2 bytes, observed accesses
    uint8_t field_0x004a;  // +0x4a, 1 bytes, observed accesses
    uint8_t field_0x004b;  // +0x4b, 1 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~DragAndDropOverlayDrawing();  // slot 0
    virtual unknown_return_t DrawOverlayObject(MusView* a1);  // slot 2
    virtual unknown_return_t CurrentDocOnly() const;  // slot 3
    // Methods.
    // DragAndDropOverlayDrawing::SetBoxes(FinVector<EHRECT> const&, std::__1::vector<bool, std::__1::allocator<bool>> const&): not declared because `FinVector` is used with inconsistent template arguments.
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(DragAndDropOverlayDrawing, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(DragAndDropOverlayDrawing, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(DragAndDropOverlayDrawing, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(DragAndDropOverlayDrawing, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(DragAndDropOverlayDrawing, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(DragAndDropOverlayDrawing, field_0x004a) == 0x4a, "");
static_assert(__builtin_offsetof(DragAndDropOverlayDrawing, field_0x004b) == 0x4b, "");
#pragma clang diagnostic pop
```
