# `escrb::HyperScribeLayerDrawing`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 32 bytes | |
| Polymorphic | yes: vtable `0x1028d9a08`, 4 slots in its first group | decoded vtable |
| Base classes | `OverlayDrawing` (public) | typeinfo |
| Functions | 4 in 1 file range | [119](../../source-files/119-HYROTS.CPP.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | read 8×2; read 16×3; write 16×1 | 4 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 16×1; write 8×3 | 3 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | read 8×1; write 8×1 | 1 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `escrb::HyperScribeLayerDrawing::~HyperScribeLayerDrawing()` | [119](../../source-files/119-HYROTS.CPP.md) |
| 1 | function `escrb::HyperScribeLayerDrawing::~HyperScribeLayerDrawing()` | [119](../../source-files/119-HYROTS.CPP.md) |
| 2 | function `escrb::HyperScribeLayerDrawing::DrawOverlayObject(MusView*)` | [119](../../source-files/119-HYROTS.CPP.md) |
| 3 | function `OverlayDrawing::CurrentDocOnly() const` | [32](../../source-files/032-UDOCUMENT.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100209e48` | `escrb::HyperScribeLayerDrawing::GetInstance()` | method | `unknown_return_t` **slot** | none | [119](../../source-files/119-HYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:119` |
| `0x10020b36c` | `escrb::HyperScribeLayerDrawing::~HyperScribeLayerDrawing()` | destructor | none | none | [119](../../source-files/119-HYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:119` |
| `0x10020b3ec` | `escrb::HyperScribeLayerDrawing::DrawOverlayObject(MusView*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [119](../../source-files/119-HYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:119` |
| `0x10020f410` | `escrb::HyperScribeLayerDrawing::AddScribeRecord(escrb::SCRBRECORD const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [119](../../source-files/119-HYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:119` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/escrb/HyperScribeLayerDrawing.h`.

<!-- header: escrb/HyperScribeLayerDrawing.h -->
```cpp
// Draft header for `escrb::HyperScribeLayerDrawing`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/O/OverlayDrawing.h"

namespace escrb {
#pragma pack(push, 1)
class HyperScribeLayerDrawing : public OverlayDrawing {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~HyperScribeLayerDrawing();  // slot 0
    virtual unknown_return_t DrawOverlayObject(MusView* a1);  // slot 2
    virtual unknown_return_t vslot_3();  // slot 3: code shared with `OverlayDrawing::CurrentDocOnly() const`
    // Methods.
    unknown_return_t AddScribeRecord(escrb::SCRBRECORD const& a1);
    unknown_return_t GetInstance();
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(escrb::HyperScribeLayerDrawing, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(escrb::HyperScribeLayerDrawing, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(escrb::HyperScribeLayerDrawing, field_0x0018) == 0x18, "");
#pragma clang diagnostic pop
```
