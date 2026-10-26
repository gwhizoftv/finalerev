# `BitVector`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 10, constructor 4, destructor 3, operator 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 24 bytes (allocation) | `operator new(24)` before its constructor |
| Polymorphic | yes: vtable `0x1028e39d0`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 15 in 1 file range | [189](../../../source-files/189-BarlineOptions.cpp.md) (15) |
| Declared in the header | 15 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | read 8×16; write 8×9; write 16×2 | 17 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 4 | read 4×7; write 4×3; write 8×3 | 9 | `int32_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0014` | 4 | read 4×5; write 4×2 | 7 | `int32_t` **slot** | `field_0x0014` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `BitVector::~BitVector()` | [189](../../../source-files/189-BarlineOptions.cpp.md) |
| 1 | function `BitVector::~BitVector()` | [189](../../../source-files/189-BarlineOptions.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10034739c` | `BitVector::BitVector(int, bool)` | constructor | none | `a1`, `a2` **slots** | [189](../../../source-files/189-BarlineOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x1003473d0` | `BitVector::Setup(int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [189](../../../source-files/189-BarlineOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x1003474dc` | `BitVector::BitVector(BitVector const&)` | constructor | none | `a1` **slots** | [189](../../../source-files/189-BarlineOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x100347564` | `BitVector::~BitVector()` | destructor | none | none | [189](../../../source-files/189-BarlineOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034760c` | `BitVector::Reset(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [189](../../../source-files/189-BarlineOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x100347678` | `BitVector::operator=(BitVector const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [189](../../../source-files/189-BarlineOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x100347708` | `BitVector::SetBit(int, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [189](../../../source-files/189-BarlineOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034777c` | `BitVector::Resize(int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [189](../../../source-files/189-BarlineOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x10034791c` | `BitVector::ResetBit(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [189](../../../source-files/189-BarlineOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x100347954` | `BitVector::operator&(BitVector const&) const` | operator | `unknown_return_t` **slot** | `a1` **slots** | [189](../../../source-files/189-BarlineOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x100347a60` | `BitVector::TestBit(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [189](../../../source-files/189-BarlineOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x100347a94` | `BitVector::AnyBitSet(int, int, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [189](../../../source-files/189-BarlineOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x100347b18` | `BitVector::AddOneBit(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [189](../../../source-files/189-BarlineOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x100347b28` | `BitVector::PackToArray(unsigned short*, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [189](../../../source-files/189-BarlineOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:189` |
| `0x100347b68` | `BitVector::SetFromArray(unsigned short const*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [189](../../../source-files/189-BarlineOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:189` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/B/BitVector.h`.

<!-- header: global/B/BitVector.h -->
```cpp
// Draft header for `BitVector`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class BitVector {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int32_t field_0x0010;  // +0x10, 4 bytes, observed accesses
    int32_t field_0x0014;  // +0x14, 4 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~BitVector();  // slot 0
    // Constructors and destructor.
    BitVector(int a1, bool a2);
    BitVector(BitVector const& a1);
    // Methods.
    unknown_return_t AddOneBit(bool a1);
    unknown_return_t AnyBitSet(int a1, int a2, bool a3) const;
    unknown_return_t PackToArray(unsigned short* a1, int a2) const;
    unknown_return_t Reset(bool a1);
    unknown_return_t ResetBit(int a1);
    unknown_return_t Resize(int a1, bool a2);
    unknown_return_t SetBit(int a1, bool a2, bool a3);
    unknown_return_t SetFromArray(unsigned short const* a1, int a2);
    unknown_return_t Setup(int a1, bool a2);
    unknown_return_t TestBit(int a1) const;
    unknown_return_t operator&(BitVector const& a1) const;
    unknown_return_t operator=(BitVector const& a1);
};
#pragma pack(pop)

static_assert(sizeof(BitVector) == 24, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(BitVector, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(BitVector, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(BitVector, field_0x0014) == 0x14, "");
#pragma clang diagnostic pop
```
