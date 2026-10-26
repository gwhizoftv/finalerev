# `edlg::RPENDSTUFF`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3, constructor 1, destructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 760 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 5 in 1 file range | [618](../../source-files/618-RPROTS.CPP.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 15 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x000a` | 2 | read 2×7 | 2 | `int16_t` **slot** | `field_0x000a` **slot** | observed accesses |
| `0x0270` | 2 | read 2×5; write 4×1 | 3 | `int16_t` **slot** | `field_0x0270` **slot** | observed accesses |
| `0x0272` | 2 | read 2×2 | 1 | `int16_t` **slot** | `field_0x0272` **slot** | observed accesses |
| `0x0274` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0274` **slot** | observed accesses |
| `0x0278` | 8 | read 8×44; write 8×1 | 4 | `int64_t` **slot** | `field_0x0278` **slot** | observed accesses |
| `0x0280` | 8 | read 8×44; write 8×1 | 4 | `int64_t` **slot** | `field_0x0280` **slot** | observed accesses |
| `0x0288` | 8 | read 8×45; write 8×1 | 4 | `int64_t` **slot** | `field_0x0288` **slot** | observed accesses |
| `0x0290` | 8 | read 8×1; read 16×17; write 16×1 | 4 | `int64_t` **slot** | `field_0x0290` **slot** | observed accesses |
| `0x02a0` | 1 | read 1×1; write 2×1 | 2 | `uint8_t` **slot** | `field_0x02a0` **slot** | observed accesses |
| `0x02a1` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x02a1` **slot** | observed accesses |
| `0x02a4` | 4 | read 4×1; write 4×2 | 2 | `int32_t` **slot** | `field_0x02a4` **slot** | observed accesses |
| `0x02a8` | 1 | read 1×2; write 1×5 | 3 | `uint8_t` **slot** | `field_0x02a8` **slot** | observed accesses |
| `0x02e0` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x02e0` **slot** | observed accesses |
| `0x02e8` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x02e8` **slot** | observed accesses |
| `0x02f0` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x02f0` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100a97498` | `edlg::RPENDSTUFF::EndingAssignBoxProc(unsigned int, long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [618](../../source-files/618-RPROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a98394` | `edlg::RPENDSTUFF::CheckDependencies()` | method | `unknown_return_t` **slot** | none | [618](../../source-files/618-RPROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a98448` | `edlg::RPENDSTUFF::ProcessPopupChange()` | method | `unknown_return_t` **slot** | none | [618](../../source-files/618-RPROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a9c384` | `edlg::RPENDSTUFF::RPENDSTUFF()` | constructor | none | none | [618](../../source-files/618-RPROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a9c470` | `edlg::RPENDSTUFF::~RPENDSTUFF()` | destructor | none | none | [618](../../source-files/618-RPROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:618` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/RPENDSTUFF.h`.

<!-- header: edlg/RPENDSTUFF.h -->
```cpp
// Draft header for `edlg::RPENDSTUFF`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edlg {
#pragma pack(push, 1)
class RPENDSTUFF {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[10];
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses
    uint8_t unknown_0x000c[612];
    int16_t field_0x0270;  // +0x270, 2 bytes, observed accesses
    int16_t field_0x0272;  // +0x272, 2 bytes, observed accesses
    int16_t field_0x0274;  // +0x274, 2 bytes, observed accesses
    uint8_t unknown_0x0276[2];
    int64_t field_0x0278;  // +0x278, 8 bytes, observed accesses
    int64_t field_0x0280;  // +0x280, 8 bytes, observed accesses
    int64_t field_0x0288;  // +0x288, 8 bytes, observed accesses
    int64_t field_0x0290;  // +0x290, 8 bytes, observed accesses
    uint8_t unknown_0x0298[8];
    uint8_t field_0x02a0;  // +0x2a0, 1 bytes, observed accesses
    uint8_t field_0x02a1;  // +0x2a1, 1 bytes, observed accesses
    uint8_t unknown_0x02a2[2];
    int32_t field_0x02a4;  // +0x2a4, 4 bytes, observed accesses
    uint8_t field_0x02a8;  // +0x2a8, 1 bytes, observed accesses
    uint8_t unknown_0x02a9[55];
    int64_t field_0x02e0;  // +0x2e0, 8 bytes, observed accesses
    int64_t field_0x02e8;  // +0x2e8, 8 bytes, observed accesses
    int64_t field_0x02f0;  // +0x2f0, 8 bytes, observed accesses
    // Constructors and destructor.
    RPENDSTUFF();
    ~RPENDSTUFF();
    // Methods.
    unknown_return_t CheckDependencies();
    unknown_return_t EndingAssignBoxProc(unsigned int a1, long a2, long a3);
    unknown_return_t ProcessPopupChange();
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::RPENDSTUFF, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(edlg::RPENDSTUFF, field_0x0270) == 0x270, "");
static_assert(__builtin_offsetof(edlg::RPENDSTUFF, field_0x0272) == 0x272, "");
static_assert(__builtin_offsetof(edlg::RPENDSTUFF, field_0x0274) == 0x274, "");
static_assert(__builtin_offsetof(edlg::RPENDSTUFF, field_0x0278) == 0x278, "");
static_assert(__builtin_offsetof(edlg::RPENDSTUFF, field_0x0280) == 0x280, "");
static_assert(__builtin_offsetof(edlg::RPENDSTUFF, field_0x0288) == 0x288, "");
static_assert(__builtin_offsetof(edlg::RPENDSTUFF, field_0x0290) == 0x290, "");
static_assert(__builtin_offsetof(edlg::RPENDSTUFF, field_0x02a0) == 0x2a0, "");
static_assert(__builtin_offsetof(edlg::RPENDSTUFF, field_0x02a1) == 0x2a1, "");
static_assert(__builtin_offsetof(edlg::RPENDSTUFF, field_0x02a4) == 0x2a4, "");
static_assert(__builtin_offsetof(edlg::RPENDSTUFF, field_0x02a8) == 0x2a8, "");
static_assert(__builtin_offsetof(edlg::RPENDSTUFF, field_0x02e0) == 0x2e0, "");
static_assert(__builtin_offsetof(edlg::RPENDSTUFF, field_0x02e8) == 0x2e8, "");
static_assert(__builtin_offsetof(edlg::RPENDSTUFF, field_0x02f0) == 0x2f0, "");
#pragma clang diagnostic pop
```
