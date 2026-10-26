# `DataCheckOptions`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 9 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 1 in 1 file range | [600](../../../source-files/600-DCROTS.CPP.md) (1) |
| Declared in the header | 1 functions; 0 commented out with a reason | |
| Fields | 9 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0001` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0001` **slot** | observed accesses |
| `0x0002` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0003` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0003` **slot** | observed accesses |
| `0x0004` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0005` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0005` **slot** | observed accesses |
| `0x0006` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0006` **slot** | observed accesses |
| `0x0007` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0007` **slot** | observed accesses |
| `0x0008` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0008` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100a3d184` | `DataCheckOptions::DataCheckOptions(bool)` | constructor | none | `a1` **slots** | [600](../../../source-files/600-DCROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:600` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/D/DataCheckOptions.h`.

<!-- header: global/D/DataCheckOptions.h -->
```cpp
// Draft header for `DataCheckOptions`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class DataCheckOptions {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t field_0x0000;  // +0x0, 1 bytes, observed accesses
    uint8_t field_0x0001;  // +0x1, 1 bytes, observed accesses
    uint8_t field_0x0002;  // +0x2, 1 bytes, observed accesses
    uint8_t field_0x0003;  // +0x3, 1 bytes, observed accesses
    uint8_t field_0x0004;  // +0x4, 1 bytes, observed accesses
    uint8_t field_0x0005;  // +0x5, 1 bytes, observed accesses
    uint8_t field_0x0006;  // +0x6, 1 bytes, observed accesses
    uint8_t field_0x0007;  // +0x7, 1 bytes, observed accesses
    uint8_t field_0x0008;  // +0x8, 1 bytes, observed accesses
    // Constructors and destructor.
    DataCheckOptions(bool a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(DataCheckOptions, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(DataCheckOptions, field_0x0001) == 0x1, "");
static_assert(__builtin_offsetof(DataCheckOptions, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(DataCheckOptions, field_0x0003) == 0x3, "");
static_assert(__builtin_offsetof(DataCheckOptions, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(DataCheckOptions, field_0x0005) == 0x5, "");
static_assert(__builtin_offsetof(DataCheckOptions, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(DataCheckOptions, field_0x0007) == 0x7, "");
static_assert(__builtin_offsetof(DataCheckOptions, field_0x0008) == 0x8, "");
#pragma clang diagnostic pop
```
