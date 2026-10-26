# `edlg::GROUPNAMESTUFF`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2, method 1, constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 485 bytes | |
| Polymorphic | yes: vtable `0x1028fde28`, 2 slots in its first group | decoded vtable |
| Base classes | `edlg::XYPOSSTUFF` (public) | typeinfo |
| Functions | 3 in 1 file range | [446](../../source-files/446-DYNAMICS.CPP.md) (3) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 6 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x01be` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x01be` **slot** | observed accesses |
| `0x01c0` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x01c0` **slot** | observed accesses |
| `0x01d0` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x01d0` **slot** | observed accesses |
| `0x01d2` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x01d2` **slot** | observed accesses |
| `0x01e0` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x01e0` **slot** | observed accesses |
| `0x01e4` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x01e4` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `edlg::GROUPNAMESTUFF::~GROUPNAMESTUFF()` | [446](../../source-files/446-DYNAMICS.CPP.md) |
| 1 | function `edlg::GROUPNAMESTUFF::~GROUPNAMESTUFF()` | [446](../../source-files/446-DYNAMICS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10076bf38` | `edlg::GROUPNAMESTUFF::~GROUPNAMESTUFF()` | destructor | none | none | [446](../../source-files/446-DYNAMICS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076bf7c` | `edlg::GROUPNAMESTUFF::RefreshGroupNameDisplay(EDLG)` | method | `unknown_return_t` **slot** | `a1` **slots** | [446](../../source-files/446-DYNAMICS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076d58c` | `edlg::GROUPNAMESTUFF::GROUPNAMESTUFF()` | constructor | none | none | [446](../../source-files/446-DYNAMICS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:446` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/GROUPNAMESTUFF.h`.

<!-- header: edlg/GROUPNAMESTUFF.h -->
```cpp
// Draft header for `edlg::GROUPNAMESTUFF`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "edlg/XYPOSSTUFF.h"

namespace edlg {
#pragma pack(push, 1)
class GROUPNAMESTUFF : public edlg::XYPOSSTUFF {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x01bc[2];
    int16_t field_0x01be;  // +0x1be, 2 bytes, observed accesses
    int16_t field_0x01c0;  // +0x1c0, 2 bytes, observed accesses
    uint8_t unknown_0x01c2[14];
    int16_t field_0x01d0;  // +0x1d0, 2 bytes, observed accesses
    int16_t field_0x01d2;  // +0x1d2, 2 bytes, observed accesses
    uint8_t unknown_0x01d4[12];
    int32_t field_0x01e0;  // +0x1e0, 4 bytes, observed accesses
    uint8_t field_0x01e4;  // +0x1e4, 1 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~GROUPNAMESTUFF();  // slot 0
    // Constructors and destructor.
    GROUPNAMESTUFF();
    // Methods.
    unknown_return_t RefreshGroupNameDisplay(EDLG a1);
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::GROUPNAMESTUFF, field_0x01be) == 0x1be, "");
static_assert(__builtin_offsetof(edlg::GROUPNAMESTUFF, field_0x01c0) == 0x1c0, "");
static_assert(__builtin_offsetof(edlg::GROUPNAMESTUFF, field_0x01d0) == 0x1d0, "");
static_assert(__builtin_offsetof(edlg::GROUPNAMESTUFF, field_0x01d2) == 0x1d2, "");
static_assert(__builtin_offsetof(edlg::GROUPNAMESTUFF, field_0x01e0) == 0x1e0, "");
static_assert(__builtin_offsetof(edlg::GROUPNAMESTUFF, field_0x01e4) == 0x1e4, "");
#pragma clang diagnostic pop
```
