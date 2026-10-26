# `BeatObjectListElement`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 2, destructor 1, constructor 1, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 16 bytes (exact) | `std::vector<BeatObjectListElement>` holds `SIZE_MAX / 16` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 5 in 1 file range | [333](../../../source-files/333-MMUTIL.CPP.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×3; write 8×3 | 4 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 4 | read 4×1; write 4×2 | 3 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1005d4b80` | `BeatObjectListElement::~BeatObjectListElement()` | destructor | none | none | [333](../../../source-files/333-MMUTIL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:333` |
| `0x1005d4bb4` | `BeatObjectListElement::BeatObjectListElement(BeatObjectListElement const&)` | constructor | none | `a1` **slots** | [333](../../../source-files/333-MMUTIL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:333` |
| `0x1005d4c10` | `BeatObjectListElement::operator=(BeatObjectListElement const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [333](../../../source-files/333-MMUTIL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:333` |
| `0x1005d4c8c` | `BeatObjectListElement::BeatObjectListElementMeasInstInciCmpProc(BeatObjectListElement const*, BeatObjectListElement const*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [333](../../../source-files/333-MMUTIL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:333` |
| `0x1005d510c` | `BeatObjectListElement::BeatObjectListElementEDUCmpProc(BeatObjectListElement const*, BeatObjectListElement const*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [333](../../../source-files/333-MMUTIL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:333` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/B/BeatObjectListElement.h`.

<!-- header: global/B/BeatObjectListElement.h -->
```cpp
// Draft header for `BeatObjectListElement`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class BeatObjectListElement {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    uint8_t unknown_0x000c[4];
    // Constructors and destructor.
    ~BeatObjectListElement();
    BeatObjectListElement(BeatObjectListElement const& a1);
    // Methods.
    unknown_return_t BeatObjectListElementEDUCmpProc(BeatObjectListElement const* a1, BeatObjectListElement const* a2);
    unknown_return_t BeatObjectListElementMeasInstInciCmpProc(BeatObjectListElement const* a1, BeatObjectListElement const* a2);
    unknown_return_t operator=(BeatObjectListElement const& a1);
};
#pragma pack(pop)

static_assert(sizeof(BeatObjectListElement) == 16, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(BeatObjectListElement, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(BeatObjectListElement, field_0x0008) == 0x8, "");
#pragma clang diagnostic pop
```
