# `EColorSaver`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 11 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 2 in 1 file range | [544](../../../source-files/544-ECOLOR.CPP.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0002` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x000a` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` **slot** | `field_0x000a` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1008ed8fc` | `EColorSaver::EColorSaver(bool)` | constructor | none | `a1` **slots** | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ed920` | `EColorSaver::~EColorSaver()` | destructor | none | none | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/E/EColorSaver.h`.

<!-- header: global/E/EColorSaver.h -->
```cpp
// Draft header for `EColorSaver`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class EColorSaver {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t field_0x0000;  // +0x0, 1 bytes, observed accesses
    uint8_t unknown_0x0001[1];
    int64_t field_0x0002;  // +0x2, 8 bytes, observed accesses
    uint8_t field_0x000a;  // +0xa, 1 bytes, observed accesses
    // Constructors and destructor.
    EColorSaver(bool a1);
    ~EColorSaver();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(EColorSaver, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(EColorSaver, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(EColorSaver, field_0x000a) == 0xa, "");
#pragma clang diagnostic pop
```
