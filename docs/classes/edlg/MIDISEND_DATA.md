# `edlg::MIDISEND_DATA`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 1, destructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 136 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 2 in 1 file range | [418](../../source-files/418-EDTEXT.CPP.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 7 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0058` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0058` **slot** | observed accesses |
| `0x0060` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x0068` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x0080` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0080` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1006fabe0` | `edlg::MIDISEND_DATA::MIDISEND_DATA()` | constructor | none | none | [418](../../source-files/418-EDTEXT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1006fac64` | `edlg::MIDISEND_DATA::~MIDISEND_DATA()` | destructor | none | none | [418](../../source-files/418-EDTEXT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:418` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/MIDISEND_DATA.h`.

<!-- header: edlg/MIDISEND_DATA.h -->
```cpp
// Draft header for `edlg::MIDISEND_DATA`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edlg {
#pragma pack(push, 1)
class MIDISEND_DATA {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    uint8_t unknown_0x0018[64];
    int64_t field_0x0058;  // +0x58, 8 bytes, observed accesses
    int64_t field_0x0060;  // +0x60, 8 bytes, observed accesses
    int64_t field_0x0068;  // +0x68, 8 bytes, observed accesses
    uint8_t unknown_0x0070[16];
    int64_t field_0x0080;  // +0x80, 8 bytes, observed accesses
    // Constructors and destructor.
    MIDISEND_DATA();
    ~MIDISEND_DATA();
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::MIDISEND_DATA, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(edlg::MIDISEND_DATA, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(edlg::MIDISEND_DATA, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(edlg::MIDISEND_DATA, field_0x0058) == 0x58, "");
static_assert(__builtin_offsetof(edlg::MIDISEND_DATA, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(edlg::MIDISEND_DATA, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(edlg::MIDISEND_DATA, field_0x0080) == 0x80, "");
#pragma clang diagnostic pop
```
