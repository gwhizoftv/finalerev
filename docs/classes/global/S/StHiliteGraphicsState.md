# `StHiliteGraphicsState`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 2, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 32 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 2 in 1 file range | [308](../../../source-files/308-DELTGFEN.CPP.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0018` | 8 | read 8×1; write 8×3 | 2 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10055a3f0` | `StHiliteGraphicsState::StHiliteGraphicsState(HILITE_TYPE)` | constructor | none | `a1` **slots** | [308](../../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x10055a478` | `StHiliteGraphicsState::~StHiliteGraphicsState()` | destructor | none | none | [308](../../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:308` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/StHiliteGraphicsState.h`.

<!-- header: global/S/StHiliteGraphicsState.h -->
```cpp
// Draft header for `StHiliteGraphicsState`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class StHiliteGraphicsState {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses
    uint8_t unknown_0x0004[20];
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    // Constructors and destructor.
    StHiliteGraphicsState(HILITE_TYPE a1);
    ~StHiliteGraphicsState();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(StHiliteGraphicsState, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(StHiliteGraphicsState, field_0x0018) == 0x18, "");
#pragma clang diagnostic pop
```
