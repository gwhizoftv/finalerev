# `FCInstrumentFamily`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 120 bytes (allocation) | `operator new(120)` before its constructor |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 2 in 1 file range | [178](../../../source-files/178-LockMeasMarkup.cpp.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 9 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000c` | 8 | write 8×2 | 1 | `int64_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x0014` | 8 | write 8×2 | 1 | `int64_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0040` | 8 | read 8×1; write 16×1 | 2 | `int64_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0048` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x0058` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0058` **slot** | observed accesses |
| `0x0060` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x0070` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0070` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10032d700` | `FCInstrumentFamily::FCInstrumentFamily(FCInstrumentManager&)` | constructor | none | `a1` **slots** | [178](../../../source-files/178-LockMeasMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:178` |
| `0x10032d75c` | `FCInstrumentFamily::~FCInstrumentFamily()` | destructor | none | none | [178](../../../source-files/178-LockMeasMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:178` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FCInstrumentFamily.h`.

<!-- header: global/F/FCInstrumentFamily.h -->
```cpp
// Draft header for `FCInstrumentFamily`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FCInstrumentFamily {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    int64_t field_0x000c;  // +0xc, 8 bytes, observed accesses
    int64_t field_0x0014;  // +0x14, 8 bytes, observed accesses
    uint8_t unknown_0x001c[36];
    int64_t field_0x0040;  // +0x40, 8 bytes, observed accesses
    int64_t field_0x0048;  // +0x48, 8 bytes, observed accesses
    uint8_t unknown_0x0050[8];
    int64_t field_0x0058;  // +0x58, 8 bytes, observed accesses
    int64_t field_0x0060;  // +0x60, 8 bytes, observed accesses
    uint8_t unknown_0x0068[8];
    uint8_t field_0x0070;  // +0x70, 1 bytes, observed accesses
    uint8_t unknown_0x0071[7];
    // Constructors and destructor.
    FCInstrumentFamily(FCInstrumentManager& a1);
    ~FCInstrumentFamily();
};
#pragma pack(pop)

static_assert(sizeof(FCInstrumentFamily) == 120, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FCInstrumentFamily, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(FCInstrumentFamily, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(FCInstrumentFamily, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(FCInstrumentFamily, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(FCInstrumentFamily, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(FCInstrumentFamily, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(FCInstrumentFamily, field_0x0058) == 0x58, "");
static_assert(__builtin_offsetof(FCInstrumentFamily, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(FCInstrumentFamily, field_0x0070) == 0x70, "");
#pragma clang diagnostic pop
```
