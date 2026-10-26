# `MeasPoint`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 8, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 6 bytes (exact) | `std::vector<MeasPoint>` holds `SIZE_MAX / 6` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 9 in 1 file range | [281](../../../source-files/281-KeySignatureMarkup.cpp.md) (9) |
| Declared in the header | 9 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×10; write 2×8 | 8 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0002` | 4 | read 4×8; write 4×12 | 6 | `int32_t` **slot** | `field_0x0002` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1004c4b28` | `MeasPoint::MeasPoint(FINMUSICPOINT const&)` | constructor | none | `a1` **slots** | [281](../../../source-files/281-KeySignatureMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c4b3c` | `MeasPoint::Increment()` | method | `unknown_return_t` **slot** | none | [281](../../../source-files/281-KeySignatureMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c4b98` | `MeasPoint::AddDuration(int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [281](../../../source-files/281-KeySignatureMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c4d10` | `MeasPoint::Decrement()` | method | `unknown_return_t` **slot** | none | [281](../../../source-files/281-KeySignatureMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c4d54` | `MeasPoint::DecrementDuration()` | method | `unknown_return_t` **slot** | none | [281](../../../source-files/281-KeySignatureMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c4d60` | `MeasPoint::SubtractDuration(int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [281](../../../source-files/281-KeySignatureMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c4ed0` | `MeasPoint::AddMeasures(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [281](../../../source-files/281-KeySignatureMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c4ee0` | `MeasPoint::SubtractMeasures(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [281](../../../source-files/281-KeySignatureMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:281` |
| `0x1004c4f10` | `MeasPoint::CompareProc(MeasPoint const*, MeasPoint const*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [281](../../../source-files/281-KeySignatureMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:281` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MeasPoint.h`.

<!-- header: global/M/MeasPoint.h -->
```cpp
// Draft header for `MeasPoint`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class MeasPoint {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    int32_t field_0x0002;  // +0x2, 4 bytes, observed accesses
    // Constructors and destructor.
    MeasPoint(FINMUSICPOINT const& a1);
    // Methods.
    unknown_return_t AddDuration(int a1, bool a2);
    unknown_return_t AddMeasures(short a1);
    unknown_return_t CompareProc(MeasPoint const* a1, MeasPoint const* a2);
    unknown_return_t Decrement();
    unknown_return_t DecrementDuration();
    unknown_return_t Increment();
    unknown_return_t SubtractDuration(int a1, bool a2);
    unknown_return_t SubtractMeasures(short a1);
};
#pragma pack(pop)

static_assert(sizeof(MeasPoint) == 6, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(MeasPoint, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(MeasPoint, field_0x0002) == 0x2, "");
#pragma clang diagnostic pop
```
