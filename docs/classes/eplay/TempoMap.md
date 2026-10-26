# `eplay::TempoMap`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3, destructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 26 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 4 in 1 file range | [154](../../source-files/154-PLAYBACK.CPP.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×5; read 16×4; write 16×1 | 4 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 16×1; write 8×2 | 2 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×1; write 8×1 | 1 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0019` | 1 | read 1×2 | 2 | `uint8_t` **slot** | `field_0x0019` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1002d5de8` | `eplay::TempoMap::CalcRTU(MeasPoint const&, short, int&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [154](../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:154` |
| `0x1002d5fc0` | `eplay::TempoMap::CalcEDU(int, MeasPoint&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [154](../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:154` |
| `0x1002d61a8` | `eplay::TempoMap::AppendTempoMapItem(MeasPoint const&, short, int, int, eplay::TempoMapItemType)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [154](../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:154` |
| `0x1002d6350` | `eplay::TempoMap::~TempoMap()` | destructor | none | none | [154](../../source-files/154-PLAYBACK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:154` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/eplay/TempoMap.h`.

<!-- header: eplay/TempoMap.h -->
```cpp
// Draft header for `eplay::TempoMap`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace eplay {
#pragma pack(push, 1)
class TempoMap {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t field_0x0018;  // +0x18, 1 bytes, observed accesses
    uint8_t field_0x0019;  // +0x19, 1 bytes, observed accesses
    // Constructors and destructor.
    ~TempoMap();
    // Methods.
    unknown_return_t AppendTempoMapItem(MeasPoint const& a1, short a2, int a3, int a4, eplay::TempoMapItemType a5);
    unknown_return_t CalcEDU(int a1, MeasPoint& a2, short& a3);
    unknown_return_t CalcRTU(MeasPoint const& a1, short a2, int& a3);
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(eplay::TempoMap, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(eplay::TempoMap, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(eplay::TempoMap, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(eplay::TempoMap, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(eplay::TempoMap, field_0x0019) == 0x19, "");
#pragma clang diagnostic pop
```
