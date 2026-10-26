# `InstrumentStack`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 7, destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 32 bytes | |
| Polymorphic | yes: vtable `0x1028f27f0`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 9 in 1 file range | [322](../../../source-files/322-UniversalInstrument.cpp.md) (9) |
| Declared in the header | 9 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 4 | read 4×3; write 4×3 | 4 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×4; read 16×2; write 8×1 | 7 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | write 8×1; write 16×1 | 2 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `InstrumentStack::~InstrumentStack()` | [322](../../../source-files/322-UniversalInstrument.cpp.md) |
| 1 | function `InstrumentStack::~InstrumentStack()` | [322](../../../source-files/322-UniversalInstrument.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1005a3678` | `InstrumentStack::InstrumentStack()` | constructor | none | none | [322](../../../source-files/322-UniversalInstrument.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a3694` | `InstrumentStack::~InstrumentStack()` | destructor | none | none | [322](../../../source-files/322-UniversalInstrument.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a36f4` | `InstrumentStack::clear(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [322](../../../source-files/322-UniversalInstrument.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a37f0` | `InstrumentStack::getSlot(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [322](../../../source-files/322-UniversalInstrument.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a3824` | `InstrumentStack::getInstrument(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [322](../../../source-files/322-UniversalInstrument.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a389c` | `InstrumentStack::getSlotNum()` | method | `unknown_return_t` **slot** | none | [322](../../../source-files/322-UniversalInstrument.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a38ac` | `InstrumentStack::getInstrumentNum()` | method | `unknown_return_t` **slot** | none | [322](../../../source-files/322-UniversalInstrument.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a38b4` | `InstrumentStack::updateInstrumentsFromHeadSlot()` | method | `unknown_return_t` **slot** | none | [322](../../../source-files/322-UniversalInstrument.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a3984` | `InstrumentStack::computeInstrumentList()` | method | `unknown_return_t` **slot** | none | [322](../../../source-files/322-UniversalInstrument.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:322` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/I/InstrumentStack.h`.

<!-- header: global/I/InstrumentStack.h -->
```cpp
// Draft header for `InstrumentStack`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class InstrumentStack {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    uint8_t unknown_0x000c[4];
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~InstrumentStack();  // slot 0
    // Constructors and destructor.
    InstrumentStack();
    // Methods.
    unknown_return_t clear(int a1);
    unknown_return_t computeInstrumentList();
    unknown_return_t getInstrument(int a1);
    unknown_return_t getInstrumentNum();
    unknown_return_t getSlot(int a1);
    unknown_return_t getSlotNum();
    unknown_return_t updateInstrumentsFromHeadSlot();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(InstrumentStack, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(InstrumentStack, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(InstrumentStack, field_0x0018) == 0x18, "");
#pragma clang diagnostic pop
```
