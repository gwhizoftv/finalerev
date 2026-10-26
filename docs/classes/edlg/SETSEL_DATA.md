# `edlg::SETSEL_DATA`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class or namespace | qualified function 6 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 29 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 6 in 1 file range | [403](../../source-files/403-MMBOXES.CPP.md) (6) |
| Declared in the header | 6 functions; 0 commented out with a reason | |
| Fields | 10 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×4 | 3 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0002` | 2 | read 2×4 | 3 | `int16_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0004` | 2 | read 2×4 | 3 | `int16_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0006` | 4 | read 4×1; write 4×1 | 1 | `int32_t` **slot** | `field_0x0006` **slot** | observed accesses |
| `0x000c` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x0010` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0012` | 2 | read 2×2 | 1 | `int16_t` **slot** | `field_0x0012` **slot** | observed accesses |
| `0x0014` | 2 | read 2×2 | 1 | `int16_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0018` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x001c` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x001c` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1006c4b74` | `edlg::SETSEL_DATA::FINREGION_to_SETSEL_REGION(FINREGION const&, edlg::SETSEL_REGION&)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [403](../../source-files/403-MMBOXES.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c4cd8` | `edlg::SETSEL_DATA::SETSEL_REGION_to_FINREGION(edlg::SETSEL_REGION const&, FINREGION&)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [403](../../source-files/403-MMBOXES.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c4dfc` | `edlg::SETSEL_DATA::EDUToBeat(int, unsigned short, short, short, bool*)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [403](../../source-files/403-MMBOXES.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c4ea4` | `edlg::SETSEL_DATA::CountPointBeats(edlg::SETSEL_POINT const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [403](../../source-files/403-MMBOXES.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c4ef8` | `edlg::SETSEL_DATA::BeatToEDU(short, unsigned short, short, short)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [403](../../source-files/403-MMBOXES.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c4f70` | `edlg::SETSEL_DATA::FenceCheck(FINMUSICPOINT&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [403](../../source-files/403-MMBOXES.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:403` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/SETSEL_DATA.h`.

<!-- header: edlg/SETSEL_DATA.h -->
```cpp
// Draft header for `edlg::SETSEL_DATA`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edlg {
#pragma pack(push, 1)
class SETSEL_DATA {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses
    int32_t field_0x0006;  // +0x6, 4 bytes, observed accesses
    uint8_t unknown_0x000a[2];
    uint8_t field_0x000c;  // +0xc, 1 bytes, observed accesses
    uint8_t unknown_0x000d[3];
    int16_t field_0x0010;  // +0x10, 2 bytes, observed accesses
    int16_t field_0x0012;  // +0x12, 2 bytes, observed accesses
    int16_t field_0x0014;  // +0x14, 2 bytes, observed accesses
    uint8_t unknown_0x0016[2];
    int32_t field_0x0018;  // +0x18, 4 bytes, observed accesses
    uint8_t field_0x001c;  // +0x1c, 1 bytes, observed accesses
    // Methods.
    unknown_return_t BeatToEDU(short a1, unsigned short a2, short a3, short a4);
    unknown_return_t CountPointBeats(edlg::SETSEL_POINT const& a1);
    unknown_return_t EDUToBeat(int a1, unsigned short a2, short a3, short a4, bool* a5);
    unknown_return_t FINREGION_to_SETSEL_REGION(FINREGION const& a1, edlg::SETSEL_REGION& a2);
    unknown_return_t FenceCheck(FINMUSICPOINT& a1);
    unknown_return_t SETSEL_REGION_to_FINREGION(edlg::SETSEL_REGION const& a1, FINREGION& a2);
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::SETSEL_DATA, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(edlg::SETSEL_DATA, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(edlg::SETSEL_DATA, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(edlg::SETSEL_DATA, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(edlg::SETSEL_DATA, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(edlg::SETSEL_DATA, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(edlg::SETSEL_DATA, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(edlg::SETSEL_DATA, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(edlg::SETSEL_DATA, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(edlg::SETSEL_DATA, field_0x001c) == 0x1c, "");
#pragma clang diagnostic pop
```
