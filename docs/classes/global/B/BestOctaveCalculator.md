# `BestOctaveCalculator`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3, destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 40 bytes | |
| Polymorphic | yes: vtable `0x1028f8668`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 5 in 1 file range | [387](../../../source-files/387-MeasNumbIndivPosMarkup.cpp.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 4 | read 4×1; write 8×1 | 2 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000c` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x0010` | 8 | read 8×1; write 8×3; write 16×1 | 4 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | read 8×3; read 16×4 | 5 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 8 | write 8×3; write 16×1 | 3 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `BestOctaveCalculator::~BestOctaveCalculator()` | [387](../../../source-files/387-MeasNumbIndivPosMarkup.cpp.md) |
| 1 | function `BestOctaveCalculator::~BestOctaveCalculator()` | [387](../../../source-files/387-MeasNumbIndivPosMarkup.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100685c2c` | `BestOctaveCalculator::AddMIDINote(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [387](../../../source-files/387-MeasNumbIndivPosMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:387` |
| `0x100685d68` | `BestOctaveCalculator::GetBestOctave() const` | method | `unknown_return_t` **slot** | none | [387](../../../source-files/387-MeasNumbIndivPosMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:387` |
| `0x10068629c` | `BestOctaveCalculator::~BestOctaveCalculator()` | destructor | none | none | [387](../../../source-files/387-MeasNumbIndivPosMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:387` |
| `0x1006862ec` | `BestOctaveCalculator::BestOctaveCalculator(int, int)` | constructor | none | `a1`, `a2` **slots** | [387](../../../source-files/387-MeasNumbIndivPosMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:387` |
| `0x10068635c` | `BestOctaveCalculator::InitOctaveVariants()` | method | `unknown_return_t` **slot** | none | [387](../../../source-files/387-MeasNumbIndivPosMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:387` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/B/BestOctaveCalculator.h`.

<!-- header: global/B/BestOctaveCalculator.h -->
```cpp
// Draft header for `BestOctaveCalculator`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class BestOctaveCalculator {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    int32_t field_0x000c;  // +0xc, 4 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~BestOctaveCalculator();  // slot 0
    // Constructors and destructor.
    BestOctaveCalculator(int a1, int a2);
    // Methods.
    unknown_return_t AddMIDINote(short a1, short a2);
    unknown_return_t GetBestOctave() const;
    unknown_return_t InitOctaveVariants();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(BestOctaveCalculator, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(BestOctaveCalculator, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(BestOctaveCalculator, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(BestOctaveCalculator, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(BestOctaveCalculator, field_0x0020) == 0x20, "");
#pragma clang diagnostic pop
```
