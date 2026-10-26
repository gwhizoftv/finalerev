# `edlg::SHDESDATA`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 1, destructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 772 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 2 in 1 file range | [114](../../source-files/114-SHDESDLG.CPP.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 9 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0038` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0050` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0050` **slot** | observed accesses |
| `0x0068` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x0070` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0070` **slot** | observed accesses |
| `0x00d0` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x00d0` **slot** | observed accesses |
| `0x0300` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0300` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001f2fd0` | `edlg::SHDESDATA::SHDESDATA()` | constructor | none | none | [114](../../source-files/114-SHDESDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f9fb8` | `edlg::SHDESDATA::~SHDESDATA()` | destructor | none | none | [114](../../source-files/114-SHDESDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:114` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/SHDESDATA.h`.

<!-- header: edlg/SHDESDATA.h -->
```cpp
// Draft header for `edlg::SHDESDATA`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edlg {
#pragma pack(push, 1)
class SHDESDATA {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t unknown_0x0018[32];
    uint8_t field_0x0038;  // +0x38, 1 bytes, observed accesses
    uint8_t unknown_0x0039[23];
    int64_t field_0x0050;  // +0x50, 8 bytes, observed accesses
    uint8_t unknown_0x0058[16];
    int16_t field_0x0068;  // +0x68, 2 bytes, observed accesses
    uint8_t unknown_0x006a[6];
    int64_t field_0x0070;  // +0x70, 8 bytes, observed accesses
    uint8_t unknown_0x0078[88];
    int32_t field_0x00d0;  // +0xd0, 4 bytes, observed accesses
    uint8_t unknown_0x00d4[556];
    int32_t field_0x0300;  // +0x300, 4 bytes, observed accesses
    // Constructors and destructor.
    SHDESDATA();
    ~SHDESDATA();
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::SHDESDATA, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(edlg::SHDESDATA, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(edlg::SHDESDATA, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(edlg::SHDESDATA, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(edlg::SHDESDATA, field_0x0050) == 0x50, "");
static_assert(__builtin_offsetof(edlg::SHDESDATA, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(edlg::SHDESDATA, field_0x0070) == 0x70, "");
static_assert(__builtin_offsetof(edlg::SHDESDATA, field_0x00d0) == 0xd0, "");
static_assert(__builtin_offsetof(edlg::SHDESDATA, field_0x0300) == 0x300, "");
#pragma clang diagnostic pop
```
