# `edlg::BackRepeatStuff`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 2, constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 161 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 3 in 1 file range | [618](../../source-files/618-RPROTS.CPP.md) (3) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 10 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x000a` | 2 | read 2×2 | 1 | `int16_t` **slot** | `field_0x000a` **slot** | observed accesses |
| `0x000c` | 2 | read 2×2 | 1 | `int16_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x0014` | 2 | read 2×2 | 1 | `int16_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0020` | 2 | read 2×2 | 1 | `int16_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0022` | 2 | read 2×2; write 2×4 | 2 | `int16_t` **slot** | `field_0x0022` **slot** | observed accesses |
| `0x0028` | 8 | read 8×44; read 16×2 | 2 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0030` | 8 | read 8×44 | 2 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0038` | 8 | read 8×46 | 2 | `int64_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0040` | 8 | read 8×1; read 16×9 | 2 | `int64_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x00a0` | 1 | read 1×2; write 1×1 | 3 | `uint8_t` **slot** | `field_0x00a0` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100a966dc` | `edlg::BackRepeatStuff::CheckDependencies() const` | method | `unknown_return_t` **slot** | none | [618](../../source-files/618-RPROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a96a40` | `edlg::BackRepeatStuff::BackRepeatAssignBoxProc(unsigned int, long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [618](../../source-files/618-RPROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a9c32c` | `edlg::BackRepeatStuff::BackRepeatStuff()` | constructor | none | none | [618](../../source-files/618-RPROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:618` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/BackRepeatStuff.h`.

<!-- header: edlg/BackRepeatStuff.h -->
```cpp
// Draft header for `edlg::BackRepeatStuff`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edlg {
#pragma pack(push, 1)
class BackRepeatStuff {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[10];
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses
    uint8_t unknown_0x000e[6];
    int16_t field_0x0014;  // +0x14, 2 bytes, observed accesses
    uint8_t unknown_0x0016[10];
    int16_t field_0x0020;  // +0x20, 2 bytes, observed accesses
    int16_t field_0x0022;  // +0x22, 2 bytes, observed accesses
    uint8_t unknown_0x0024[4];
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    int64_t field_0x0038;  // +0x38, 8 bytes, observed accesses
    int64_t field_0x0040;  // +0x40, 8 bytes, observed accesses
    uint8_t unknown_0x0048[88];
    uint8_t field_0x00a0;  // +0xa0, 1 bytes, observed accesses
    // Constructors and destructor.
    BackRepeatStuff();
    // Methods.
    unknown_return_t BackRepeatAssignBoxProc(unsigned int a1, long a2, long a3);
    unknown_return_t CheckDependencies() const;
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::BackRepeatStuff, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(edlg::BackRepeatStuff, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(edlg::BackRepeatStuff, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(edlg::BackRepeatStuff, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(edlg::BackRepeatStuff, field_0x0022) == 0x22, "");
static_assert(__builtin_offsetof(edlg::BackRepeatStuff, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(edlg::BackRepeatStuff, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(edlg::BackRepeatStuff, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(edlg::BackRepeatStuff, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(edlg::BackRepeatStuff, field_0x00a0) == 0xa0, "");
#pragma clang diagnostic pop
```
