# `fcdlg::NEWOPTIONSDATA`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 536 bytes (allocation) | `operator new(536)` before its constructor |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 1 in 1 file range | [296](../../source-files/296-DRAWPAGE.CPP.md) (1) |
| Declared in the header | 1 functions; 0 commented out with a reason | |
| Fields | 8 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0200` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0200` **slot** | observed accesses |
| `0x0202` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0202` **slot** | observed accesses |
| `0x0204` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0204` **slot** | observed accesses |
| `0x0208` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0208` **slot** | observed accesses |
| `0x020c` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x020c` **slot** | observed accesses |
| `0x0210` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0210` **slot** | observed accesses |
| `0x0214` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0214` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1004fd610` | `fcdlg::NEWOPTIONSDATA::NEWOPTIONSDATA()` | constructor | none | none | [296](../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:296` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/fcdlg/NEWOPTIONSDATA.h`.

<!-- header: fcdlg/NEWOPTIONSDATA.h -->
```cpp
// Draft header for `fcdlg::NEWOPTIONSDATA`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace fcdlg {
#pragma pack(push, 1)
class NEWOPTIONSDATA {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses
    uint8_t unknown_0x0004[508];
    int16_t field_0x0200;  // +0x200, 2 bytes, observed accesses
    uint8_t field_0x0202;  // +0x202, 1 bytes, observed accesses
    uint8_t unknown_0x0203[1];
    int32_t field_0x0204;  // +0x204, 4 bytes, observed accesses
    int16_t field_0x0208;  // +0x208, 2 bytes, observed accesses
    uint8_t unknown_0x020a[2];
    int32_t field_0x020c;  // +0x20c, 4 bytes, observed accesses
    int32_t field_0x0210;  // +0x210, 4 bytes, observed accesses
    int16_t field_0x0214;  // +0x214, 2 bytes, observed accesses
    uint8_t unknown_0x0216[2];
    // Constructors and destructor.
    NEWOPTIONSDATA();
};
#pragma pack(pop)
}

static_assert(sizeof(fcdlg::NEWOPTIONSDATA) == 536, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(fcdlg::NEWOPTIONSDATA, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(fcdlg::NEWOPTIONSDATA, field_0x0200) == 0x200, "");
static_assert(__builtin_offsetof(fcdlg::NEWOPTIONSDATA, field_0x0202) == 0x202, "");
static_assert(__builtin_offsetof(fcdlg::NEWOPTIONSDATA, field_0x0204) == 0x204, "");
static_assert(__builtin_offsetof(fcdlg::NEWOPTIONSDATA, field_0x0208) == 0x208, "");
static_assert(__builtin_offsetof(fcdlg::NEWOPTIONSDATA, field_0x020c) == 0x20c, "");
static_assert(__builtin_offsetof(fcdlg::NEWOPTIONSDATA, field_0x0210) == 0x210, "");
static_assert(__builtin_offsetof(fcdlg::NEWOPTIONSDATA, field_0x0214) == 0x214, "");
#pragma clang diagnostic pop
```
