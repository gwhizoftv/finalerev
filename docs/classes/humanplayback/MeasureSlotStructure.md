# `humanplayback::MeasureSlotStructure`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2, operator 1, constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 358 bytes | |
| Polymorphic | yes: vtable `0x1028e2480`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 3 in 2 file ranges | [180](../../source-files/180-HumanPlaybackWrapper.cpp.md) (2), [306](../../source-files/306-ScoreCanvas.cpp.md) (1) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0028` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0160` | 4 | write 4×2 | 2 | `int32_t` **slot** | `field_0x0160` **slot** | observed accesses |
| `0x0164` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x0164` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `humanplayback::MeasureSlotStructure::~MeasureSlotStructure()` | [180](../../source-files/180-HumanPlaybackWrapper.cpp.md) |
| 1 | function `humanplayback::MeasureSlotStructure::~MeasureSlotStructure()` | [180](../../source-files/180-HumanPlaybackWrapper.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10032f7ac` | `humanplayback::MeasureSlotStructure::operator=(humanplayback::MeasureSlotStructure const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [180](../../source-files/180-HumanPlaybackWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:180` |
| `0x10032f83c` | `humanplayback::MeasureSlotStructure::~MeasureSlotStructure()` | destructor | none | none | [180](../../source-files/180-HumanPlaybackWrapper.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:180` |
| `0x10054c998` | `humanplayback::MeasureSlotStructure::MeasureSlotStructure(humanplayback::MeasureSlotStructure const&)` | constructor | none | `a1` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/humanplayback/MeasureSlotStructure.h`.

<!-- header: humanplayback/MeasureSlotStructure.h -->
```cpp
// Draft header for `humanplayback::MeasureSlotStructure`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace humanplayback {
#pragma pack(push, 1)
class MeasureSlotStructure {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    uint8_t unknown_0x0010[24];
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    uint8_t unknown_0x0030[304];
    int32_t field_0x0160;  // +0x160, 4 bytes, observed accesses
    int16_t field_0x0164;  // +0x164, 2 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~MeasureSlotStructure();  // slot 0
    // Constructors and destructor.
    MeasureSlotStructure(humanplayback::MeasureSlotStructure const& a1);
    // Methods.
    unknown_return_t operator=(humanplayback::MeasureSlotStructure const& a1);
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(humanplayback::MeasureSlotStructure, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(humanplayback::MeasureSlotStructure, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(humanplayback::MeasureSlotStructure, field_0x0160) == 0x160, "");
static_assert(__builtin_offsetof(humanplayback::MeasureSlotStructure, field_0x0164) == 0x164, "");
#pragma clang diagnostic pop
```
