# `NOTEINFO`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 1, operator 1, destructor 1, method 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 73 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 4 in 1 file range | [127](../../../source-files/127-TGF.CPP.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 10 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | write 2×1; write 16×2 | 3 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0002` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0004` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x000c` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x0010` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0012` | 8 | write 8×1; write 16×1 | 2 | `int64_t` **slot** | `field_0x0012` **slot** | observed accesses |
| `0x001a` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x001a` **slot** | observed accesses |
| `0x0022` | 2 | write 2×1; write 4×1; write 16×1 | 3 | `int16_t` **slot** | `field_0x0022` **slot** | observed accesses |
| `0x0026` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0026` **slot** | observed accesses |
| `0x0041` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0041` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10022e228` | `NOTEINFO::NOTEINFO()` | constructor | none | none | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x10022e24c` | `NOTEINFO::operator=(NOTEINFO const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x10022e2ec` | `NOTEINFO::~NOTEINFO()` | destructor | none | none | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |
| `0x10022e2f0` | `NOTEINFO::Reset()` | method | `unknown_return_t` **slot** | none | [127](../../../source-files/127-TGF.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:127` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/N/NOTEINFO.h`.

<!-- header: global/N/NOTEINFO.h -->
```cpp
// Draft header for `NOTEINFO`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class NOTEINFO {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses
    int64_t field_0x0004;  // +0x4, 8 bytes, observed accesses
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses
    uint8_t unknown_0x000e[2];
    int16_t field_0x0010;  // +0x10, 2 bytes, observed accesses
    int64_t field_0x0012;  // +0x12, 8 bytes, observed accesses
    int64_t field_0x001a;  // +0x1a, 8 bytes, observed accesses
    int16_t field_0x0022;  // +0x22, 2 bytes, observed accesses
    uint8_t unknown_0x0024[2];
    int16_t field_0x0026;  // +0x26, 2 bytes, observed accesses
    uint8_t unknown_0x0028[25];
    int64_t field_0x0041;  // +0x41, 8 bytes, observed accesses
    // Constructors and destructor.
    NOTEINFO();
    ~NOTEINFO();
    // Methods.
    unknown_return_t Reset();
    unknown_return_t operator=(NOTEINFO const& a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(NOTEINFO, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(NOTEINFO, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(NOTEINFO, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(NOTEINFO, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(NOTEINFO, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(NOTEINFO, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(NOTEINFO, field_0x001a) == 0x1a, "");
static_assert(__builtin_offsetof(NOTEINFO, field_0x0022) == 0x22, "");
static_assert(__builtin_offsetof(NOTEINFO, field_0x0026) == 0x26, "");
static_assert(__builtin_offsetof(NOTEINFO, field_0x0041) == 0x41, "");
#pragma clang diagnostic pop
```
