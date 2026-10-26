# `PageDetailsListContainer`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class or namespace | qualified function 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 40 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 1 in 1 file range | [56](../../../source-files/056-SnappyPalette.mm.md) (1) |
| Declared in the header | 1 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | read 4×1; write 4×1 | 1 | `int32_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0010` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0020` | 8 | read 8×2; write 8×1 | 1 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1000eb070` | `PageDetailsListContainer::next()` | qualified function | `unknown_return_t` **slot** | none | [56](../../../source-files/056-SnappyPalette.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:56` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/P/PageDetailsListContainer.h`.

<!-- header: global/P/PageDetailsListContainer.h -->
```cpp
// Draft header for `PageDetailsListContainer`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class PageDetailsListContainer {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses
    uint8_t unknown_0x0004[12];
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t unknown_0x0018[8];
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    // Methods.
    unknown_return_t next();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(PageDetailsListContainer, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(PageDetailsListContainer, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(PageDetailsListContainer, field_0x0020) == 0x20, "");
#pragma clang diagnostic pop
```
