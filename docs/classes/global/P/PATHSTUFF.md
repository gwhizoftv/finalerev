# `PATHSTUFF`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 1, constructor 1, destructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 102 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 3 in 1 file range | [83](../../../source-files/083-FILLPATH.CPP.md) (3) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 7 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0010` | 8 | read 8×2; write 32×1 | 2 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0030` | 4 | read 4×1; write 4×2 | 2 | `int32_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0038` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x004a` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x004a` **slot** | observed accesses |
| `0x0060` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x0064` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0064` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100177cf0` | `PATHSTUFF::DoEndPath(short, bool, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [83](../../../source-files/083-FILLPATH.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:83` |
| `0x100177d6c` | `PATHSTUFF::PATHSTUFF()` | constructor | none | none | [83](../../../source-files/083-FILLPATH.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:83` |
| `0x100177e0c` | `PATHSTUFF::~PATHSTUFF()` | destructor | none | none | [83](../../../source-files/083-FILLPATH.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:83` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/P/PATHSTUFF.h`.

<!-- header: global/P/PATHSTUFF.h -->
```cpp
// Draft header for `PATHSTUFF`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class PATHSTUFF {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[16];
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    uint8_t unknown_0x0020[16];
    int32_t field_0x0030;  // +0x30, 4 bytes, observed accesses
    uint8_t unknown_0x0034[4];
    int64_t field_0x0038;  // +0x38, 8 bytes, observed accesses
    uint8_t unknown_0x0040[10];
    int16_t field_0x004a;  // +0x4a, 2 bytes, observed accesses
    uint8_t unknown_0x004c[20];
    int32_t field_0x0060;  // +0x60, 4 bytes, observed accesses
    int16_t field_0x0064;  // +0x64, 2 bytes, observed accesses
    // Constructors and destructor.
    PATHSTUFF();
    ~PATHSTUFF();
    // Methods.
    unknown_return_t DoEndPath(short a1, bool a2, bool a3, bool a4);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(PATHSTUFF, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(PATHSTUFF, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(PATHSTUFF, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(PATHSTUFF, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(PATHSTUFF, field_0x004a) == 0x4a, "");
static_assert(__builtin_offsetof(PATHSTUFF, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(PATHSTUFF, field_0x0064) == 0x64, "");
#pragma clang diagnostic pop
```
