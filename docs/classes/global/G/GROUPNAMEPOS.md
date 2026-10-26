# `GROUPNAMEPOS`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 13 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 1 in 1 file range | [474](../../../source-files/474-StaffGroup.cpp.md) (1) |
| Declared in the header | 1 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | write 8×2 | 1 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 2 | write 2×3 | 1 | `int16_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000a` | 2 | write 2×2 | 1 | `int16_t` **slot** | `field_0x000a` **slot** | observed accesses |
| `0x000c` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x000c` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1007cee10` | `GROUPNAMEPOS::GROUPNAMEPOS(StaffGroup const&, int, int, int, bool)` | constructor | none | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [474](../../../source-files/474-StaffGroup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:474` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/G/GROUPNAMEPOS.h`.

<!-- header: global/G/GROUPNAMEPOS.h -->
```cpp
// Draft header for `GROUPNAMEPOS`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class GROUPNAMEPOS {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses
    uint8_t field_0x000c;  // +0xc, 1 bytes, observed accesses
    // Constructors and destructor.
    GROUPNAMEPOS(StaffGroup const& a1, int a2, int a3, int a4, bool a5);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(GROUPNAMEPOS, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(GROUPNAMEPOS, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(GROUPNAMEPOS, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(GROUPNAMEPOS, field_0x000c) == 0xc, "");
#pragma clang diagnostic pop
```
