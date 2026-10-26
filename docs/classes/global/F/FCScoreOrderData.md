# `FCScoreOrderData`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2, constructor 1, method 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 88 bytes (allocation) | `operator new(88)` before its constructor |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 3 in 1 file range | [629](../../../source-files/629-CNVTSUBS.CPP.md) (3) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0004` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x000c` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x0038` | 8 | read 8×1; read 16×1; write 16×1 | 3 | `int64_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0040` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0040` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100acc450` | `FCScoreOrderData::FCScoreOrderData(FCInstrumentManager&)` | constructor | none | `a1` **slots** | [629](../../../source-files/629-CNVTSUBS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100acc490` | `FCScoreOrderData::~FCScoreOrderData()` | destructor | none | none | [629](../../../source-files/629-CNVTSUBS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:629` |
| `0x100acc4cc` | `FCScoreOrderData::GetOrderForInstrumentID(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [629](../../../source-files/629-CNVTSUBS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:629` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FCScoreOrderData.h`.

<!-- header: global/F/FCScoreOrderData.h -->
```cpp
// Draft header for `FCScoreOrderData`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FCScoreOrderData {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses
    int64_t field_0x0004;  // +0x4, 8 bytes, observed accesses
    int64_t field_0x000c;  // +0xc, 8 bytes, observed accesses
    uint8_t unknown_0x0014[36];
    int64_t field_0x0038;  // +0x38, 8 bytes, observed accesses
    int64_t field_0x0040;  // +0x40, 8 bytes, observed accesses
    uint8_t unknown_0x0048[16];
    // Constructors and destructor.
    FCScoreOrderData(FCInstrumentManager& a1);
    ~FCScoreOrderData();
    // Methods.
    unknown_return_t GetOrderForInstrumentID(int a1) const;
};
#pragma pack(pop)

static_assert(sizeof(FCScoreOrderData) == 88, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FCScoreOrderData, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(FCScoreOrderData, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(FCScoreOrderData, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(FCScoreOrderData, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(FCScoreOrderData, field_0x0040) == 0x40, "");
#pragma clang diagnostic pop
```
