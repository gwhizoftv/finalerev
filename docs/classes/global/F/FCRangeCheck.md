# `FCRangeCheck`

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
| Functions | 3 in 1 file range | [387](../../../source-files/387-MeasNumbIndivPosMarkup.cpp.md) (3) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 1 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100685b90` | `FCRangeCheck::TransposeToBestOctaveWithUUID(boost::uuids::uuid, short, MeasRange const&)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [387](../../../source-files/387-MeasNumbIndivPosMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:387` |
| `0x100685eac` | `FCRangeCheck::TransposeToBestOctaveWithID(int, short, MeasRange const&)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [387](../../../source-files/387-MeasNumbIndivPosMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:387` |
| `0x100685f0c` | `FCRangeCheck::TransposeToBestOctave(FCInstrumentData const*, short, MeasRange const&)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [387](../../../source-files/387-MeasNumbIndivPosMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:387` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102959188` | `FCRangeCheck::transposeToBestOctaveWithUUID` | ≤ 8 | `__DATA,__data` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FCRangeCheck.h`.

<!-- header: global/F/FCRangeCheck.h -->
```cpp
// Draft header for `FCRangeCheck`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FCRangeCheck {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Methods.
    unknown_return_t TransposeToBestOctave(FCInstrumentData const* a1, short a2, MeasRange const& a3);
    unknown_return_t TransposeToBestOctaveWithID(int a1, short a2, MeasRange const& a3);
    unknown_return_t TransposeToBestOctaveWithUUID(boost::uuids::uuid a1, short a2, MeasRange const& a3);
    // Static members.
    static int64_t transposeToBestOctaveWithUUID;  // 8 bytes at most, at `0x102959188`
};
#pragma pack(pop)
```
