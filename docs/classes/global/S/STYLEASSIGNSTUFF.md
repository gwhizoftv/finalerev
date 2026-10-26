# `STYLEASSIGNSTUFF`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | operator 1, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 64 bytes (exact) | `std::vector<STYLEASSIGNSTUFF>` holds `SIZE_MAX / 64` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 2 in 1 file range | [235](../../../source-files/235-StaffToolUtil.cpp.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 11 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | write 2×1; write 16×1 | 2 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0002` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x000a` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x000a` **slot** | observed accesses |
| `0x000c` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x000e` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x000e` **slot** | observed accesses |
| `0x0012` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0012` **slot** | observed accesses |
| `0x0014` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0018` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0038` | 1 | write 1×2 | 2 | `uint8_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x003a` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x003a` **slot** | observed accesses |
| `0x003c` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x003c` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10040e07c` | `STYLEASSIGNSTUFF::operator=(STYLEASSIGNSTUFF const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [235](../../../source-files/235-StaffToolUtil.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100421ac4` | `STYLEASSIGNSTUFF::STYLEASSIGNSTUFF(STYLEASSIGNSTUFF const&)` | constructor | none | `a1` **slots** | [235](../../../source-files/235-StaffToolUtil.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:235` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/STYLEASSIGNSTUFF.h`.

<!-- header: global/S/STYLEASSIGNSTUFF.h -->
```cpp
// Draft header for `STYLEASSIGNSTUFF`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class STYLEASSIGNSTUFF {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    int64_t field_0x0002;  // +0x2, 8 bytes, observed accesses
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses
    int32_t field_0x000e;  // +0xe, 4 bytes, observed accesses
    int16_t field_0x0012;  // +0x12, 2 bytes, observed accesses
    int32_t field_0x0014;  // +0x14, 4 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    uint8_t unknown_0x0020[24];
    uint8_t field_0x0038;  // +0x38, 1 bytes, observed accesses
    uint8_t unknown_0x0039[1];
    int16_t field_0x003a;  // +0x3a, 2 bytes, observed accesses
    int16_t field_0x003c;  // +0x3c, 2 bytes, observed accesses
    uint8_t unknown_0x003e[2];
    // Constructors and destructor.
    STYLEASSIGNSTUFF(STYLEASSIGNSTUFF const& a1);
    // Methods.
    unknown_return_t operator=(STYLEASSIGNSTUFF const& a1);
};
#pragma pack(pop)

static_assert(sizeof(STYLEASSIGNSTUFF) == 64, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(STYLEASSIGNSTUFF, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(STYLEASSIGNSTUFF, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(STYLEASSIGNSTUFF, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(STYLEASSIGNSTUFF, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(STYLEASSIGNSTUFF, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(STYLEASSIGNSTUFF, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(STYLEASSIGNSTUFF, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(STYLEASSIGNSTUFF, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(STYLEASSIGNSTUFF, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(STYLEASSIGNSTUFF, field_0x003a) == 0x3a, "");
static_assert(__builtin_offsetof(STYLEASSIGNSTUFF, field_0x003c) == 0x3c, "");
#pragma clang diagnostic pop
```
