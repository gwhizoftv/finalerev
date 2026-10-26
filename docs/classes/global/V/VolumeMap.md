# `VolumeMap`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class or namespace | qualified function 3 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 3 in 1 file range | [557](../../../source-files/557-TupletDefMarkup.cpp.md) (3) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100922c58` | `VolumeMap::Init()` | qualified function | `unknown_return_t` **slot** | none | [557](../../../source-files/557-TupletDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:557` |
| `0x100922d34` | `VolumeMap::IntIndexToFloatGain(int)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [557](../../../source-files/557-TupletDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:557` |
| `0x100922d7c` | `VolumeMap::FloatGainToIntIndex(float)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [557](../../../source-files/557-TupletDefMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:557` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc6a64` | `VolumeMap::vmap` | ≤ 404 | `__DATA,__common` |
| `0x102bc6bf8` | `VolumeMap::vmapInited` | ≤ 8 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/V/VolumeMap.h`.

<!-- header: global/V/VolumeMap.h -->
```cpp
// Draft header for `VolumeMap`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class VolumeMap {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Methods.
    unknown_return_t FloatGainToIntIndex(float a1);
    unknown_return_t Init();
    unknown_return_t IntIndexToFloatGain(int a1);
    // Static members.
    static uint8_t vmap[404];  // 404 bytes at most, at `0x102bc6a64`
    static int64_t vmapInited;  // 8 bytes at most, at `0x102bc6bf8`
};
#pragma pack(pop)
```
