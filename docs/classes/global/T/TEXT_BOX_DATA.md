# `TEXT_BOX_DATA`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 110 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 1 in 1 file range | [32](../../../source-files/032-UDOCUMENT.CPP.md) (1) |
| Declared in the header | 1 functions; 0 commented out with a reason | |
| Fields | 9 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0028` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0048` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x004c` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x004c` **slot** | observed accesses |
| `0x004e` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x004e` **slot** | observed accesses |
| `0x0068` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x006c` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x006c` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100090184` | `TEXT_BOX_DATA::TEXT_BOX_DATA()` | constructor | none | none | [32](../../../source-files/032-UDOCUMENT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:32` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TEXT_BOX_DATA.h`.

<!-- header: global/T/TEXT_BOX_DATA.h -->
```cpp
// Draft header for `TEXT_BOX_DATA`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class TEXT_BOX_DATA {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t unknown_0x0018[16];
    int32_t field_0x0028;  // +0x28, 4 bytes, observed accesses
    uint8_t unknown_0x002c[28];
    int32_t field_0x0048;  // +0x48, 4 bytes, observed accesses
    int16_t field_0x004c;  // +0x4c, 2 bytes, observed accesses
    int64_t field_0x004e;  // +0x4e, 8 bytes, observed accesses
    uint8_t unknown_0x0056[18];
    int32_t field_0x0068;  // +0x68, 4 bytes, observed accesses
    int16_t field_0x006c;  // +0x6c, 2 bytes, observed accesses
    // Constructors and destructor.
    TEXT_BOX_DATA();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(TEXT_BOX_DATA, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(TEXT_BOX_DATA, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(TEXT_BOX_DATA, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(TEXT_BOX_DATA, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(TEXT_BOX_DATA, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(TEXT_BOX_DATA, field_0x004c) == 0x4c, "");
static_assert(__builtin_offsetof(TEXT_BOX_DATA, field_0x004e) == 0x4e, "");
static_assert(__builtin_offsetof(TEXT_BOX_DATA, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(TEXT_BOX_DATA, field_0x006c) == 0x6c, "");
#pragma clang diagnostic pop
```
