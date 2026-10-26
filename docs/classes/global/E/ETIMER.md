# `ETIMER`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2, method 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 40 bytes (allocation) | `operator new(40)` before its constructor |
| Polymorphic | yes: vtable `0x1028d2258`, 4 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 4 in 1 file range | [62](../../../source-files/062-INITAPP.CPP.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0020` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0020` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `ETIMER::~ETIMER()` | [62](../../../source-files/062-INITAPP.CPP.md) |
| 1 | function `ETIMER::~ETIMER()` | [62](../../../source-files/062-INITAPP.CPP.md) |
| 2 | function `ETIMER::Start()` | [62](../../../source-files/062-INITAPP.CPP.md) |
| 3 | function `ETIMER::Stop()` | [62](../../../source-files/062-INITAPP.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1000fe1a0` | `ETIMER::ETIMER()` | constructor | none | none | [62](../../../source-files/062-INITAPP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fe1c0` | `ETIMER::~ETIMER()` | destructor | none | none | [62](../../../source-files/062-INITAPP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fe1c8` | `ETIMER::Start()` | method | `unknown_return_t` **slot** | none | [62](../../../source-files/062-INITAPP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:62` |
| `0x1000fe1cc` | `ETIMER::Stop()` | method | `unknown_return_t` **slot** | none | [62](../../../source-files/062-INITAPP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:62` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/E/ETIMER.h`.

<!-- header: global/E/ETIMER.h -->
```cpp
// Draft header for `ETIMER`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class ETIMER {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    uint8_t unknown_0x000c[20];
    uint8_t field_0x0020;  // +0x20, 1 bytes, observed accesses
    uint8_t unknown_0x0021[7];
    // Virtual functions in vtable slot order.
    virtual ~ETIMER();  // slot 0
    virtual unknown_return_t Start();  // slot 2
    virtual unknown_return_t Stop();  // slot 3
    // Constructors and destructor.
    ETIMER();
};
#pragma pack(pop)

static_assert(sizeof(ETIMER) == 40, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ETIMER, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(ETIMER, field_0x0020) == 0x20, "");
#pragma clang diagnostic pop
```
