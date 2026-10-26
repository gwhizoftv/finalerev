# `SpeedyTgraf`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 7, constructor 2, destructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 476 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 10 in 1 file range | [362](../../../source-files/362-PageLayoutTool.cpp.md) (10) |
| Declared in the header | 10 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0002` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0004` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x01d8` | 2 | read 2×3 | 2 | `int16_t` **slot** | `field_0x01d8` **slot** | observed accesses |
| `0x01da` | 2 | read 2×2 | 1 | `int16_t` **slot** | `field_0x01da` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10062d3a0` | `SpeedyTgraf::SpeedyTgraf()` | constructor | none | none | [362](../../../source-files/362-PageLayoutTool.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x10062d3c0` | `SpeedyTgraf::SpeedyTgraf(char const*)` | constructor | none | `a1` **slots** | [362](../../../source-files/362-PageLayoutTool.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x10062d3e0` | `SpeedyTgraf::~SpeedyTgraf()` | destructor | none | none | [362](../../../source-files/362-PageLayoutTool.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x10062d418` | `SpeedyTgraf::Reset()` | method | `unknown_return_t` **slot** | none | [362](../../../source-files/362-PageLayoutTool.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x10062d44c` | `SpeedyTgraf::DrawTopLayer(short, short, short, double)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [362](../../../source-files/362-PageLayoutTool.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x10062e02c` | `SpeedyTgraf::DrawOtherLayers(short, short, short, double, EHRECT const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [362](../../../source-files/362-PageLayoutTool.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x10062e55c` | `SpeedyTgraf::LoadLayers(short, short, EKeySig const&, EKeySig const&, TIMESIG const&, double, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [362](../../../source-files/362-PageLayoutTool.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x10062e8e0` | `SpeedyTgraf::GetCurrentSpeedyEntry()` | method | `unknown_return_t` **slot** | none | [362](../../../source-files/362-PageLayoutTool.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x10062ea24` | `SpeedyTgraf::GetCurrentSpeedyNote()` | method | `unknown_return_t` **slot** | none | [362](../../../source-files/362-PageLayoutTool.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x10062eb10` | `SpeedyTgraf::GetLastSpeedyEntry()` | method | `unknown_return_t` **slot** | none | [362](../../../source-files/362-PageLayoutTool.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:362` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/SpeedyTgraf.h`.

<!-- header: global/S/SpeedyTgraf.h -->
```cpp
// Draft header for `SpeedyTgraf`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class SpeedyTgraf {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[2];
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses
    uint8_t unknown_0x0006[466];
    int16_t field_0x01d8;  // +0x1d8, 2 bytes, observed accesses
    int16_t field_0x01da;  // +0x1da, 2 bytes, observed accesses
    // Constructors and destructor.
    SpeedyTgraf();
    SpeedyTgraf(char const* a1);
    ~SpeedyTgraf();
    // Methods.
    unknown_return_t DrawOtherLayers(short a1, short a2, short a3, double a4, EHRECT const& a5);
    unknown_return_t DrawTopLayer(short a1, short a2, short a3, double a4);
    unknown_return_t GetCurrentSpeedyEntry();
    unknown_return_t GetCurrentSpeedyNote();
    unknown_return_t GetLastSpeedyEntry();
    unknown_return_t LoadLayers(short a1, short a2, EKeySig const& a3, EKeySig const& a4, TIMESIG const& a5, double a6, bool a7);
    unknown_return_t Reset();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(SpeedyTgraf, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(SpeedyTgraf, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(SpeedyTgraf, field_0x01d8) == 0x1d8, "");
static_assert(__builtin_offsetof(SpeedyTgraf, field_0x01da) == 0x1da, "");
#pragma clang diagnostic pop
```
