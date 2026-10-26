# `ArticulationChar`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 4 in 1 file range | [89](../../../source-files/089-ArticulationChar.cpp.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 4 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100181d48` | `ArticulationChar::IsNonStackingCentered(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [89](../../../source-files/089-ArticulationChar.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:89` |
| `0x100181da8` | `ArticulationChar::IsStemCentered(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [89](../../../source-files/089-ArticulationChar.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:89` |
| `0x100181e08` | `ArticulationChar::IsTremolo(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [89](../../../source-files/089-ArticulationChar.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:89` |
| `0x100181e68` | `ArticulationChar::IsPlaceStemSideAbove(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [89](../../../source-files/089-ArticulationChar.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:89` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbc680` | `ArticulationChar::s_nonStackingCenteredArtics` | ≤ 24 | `__DATA,__common` |
| `0x102bbc698` | `ArticulationChar::s_stemCenteredArtics` | ≤ 24 | `__DATA,__common` |
| `0x102bbc6b0` | `ArticulationChar::s_tremoloArtics` | ≤ 24 | `__DATA,__common` |
| `0x102bbc6c8` | `ArticulationChar::s_placeStemSideAboveArtics` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/A/ArticulationChar.h`.

<!-- header: global/A/ArticulationChar.h -->
```cpp
// Draft header for `ArticulationChar`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class ArticulationChar {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Methods.
    unknown_return_t IsNonStackingCentered(unsigned int a1);
    unknown_return_t IsPlaceStemSideAbove(unsigned int a1);
    unknown_return_t IsStemCentered(unsigned int a1);
    unknown_return_t IsTremolo(unsigned int a1);
    // Static members.
    static uint8_t s_nonStackingCenteredArtics[24];  // 24 bytes at most, at `0x102bbc680`
    static uint8_t s_stemCenteredArtics[24];  // 24 bytes at most, at `0x102bbc698`
    static uint8_t s_tremoloArtics[24];  // 24 bytes at most, at `0x102bbc6b0`
    static uint8_t s_placeStemSideAboveArtics[24];  // 24 bytes at most, at `0x102bbc6c8`
};
#pragma pack(pop)
```
