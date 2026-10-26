# `KeyLevelArray`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class or namespace | qualified function 5 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 5 in 4 file ranges | [630](../../../source-files/630-TRANMASK.CPP.md) (2), [259](../../../source-files/259-GFHoldMarkup.cpp.md) (1), [308](../../../source-files/308-DELTGFEN.CPP.md) (1), [477](../../../source-files/477-OthersMarkup.cpp.md) (1) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1004564c4` | `KeyLevelArray::ambigu(LTGRAF const&, short, TNOTE&, EKeySig const&)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100558f68` | `KeyLevelArray::hvfind(LTGRAF const&, short, TNOTE&, EKeySig const&)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [308](../../../source-files/308-DELTGFEN.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:308` |
| `0x1007d9984` | `KeyLevelArray::SetupKeyLevelArray(EKeySig const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [477](../../../source-files/477-OthersMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:477` |
| `0x100acce9c` | `KeyLevelArray::upfix(short)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [630](../../../source-files/630-TRANMASK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:630` |
| `0x100acced0` | `KeyLevelArray::lowfix(short)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [630](../../../source-files/630-TRANMASK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:630` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/K/KeyLevelArray.h`.

<!-- header: global/K/KeyLevelArray.h -->
```cpp
// Draft header for `KeyLevelArray`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class KeyLevelArray {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Methods.
    unknown_return_t SetupKeyLevelArray(EKeySig const& a1);
    unknown_return_t ambigu(LTGRAF const& a1, short a2, TNOTE& a3, EKeySig const& a4);
    unknown_return_t hvfind(LTGRAF const& a1, short a2, TNOTE& a3, EKeySig const& a4);
    unknown_return_t lowfix(short a1);
    unknown_return_t upfix(short a1);
};
#pragma pack(pop)
```
