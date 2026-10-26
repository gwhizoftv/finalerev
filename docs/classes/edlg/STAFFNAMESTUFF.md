# `edlg::STAFFNAMESTUFF`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2, method 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 450 bytes | |
| Polymorphic | yes: vtable `0x1028fddf0`, 2 slots in its first group | decoded vtable |
| Base classes | `edlg::XYPOSSTUFF` (public) | typeinfo |
| Functions | 2 in 1 file range | [446](../../source-files/446-DYNAMICS.CPP.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x01c1` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x01c1` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `edlg::STAFFNAMESTUFF::~STAFFNAMESTUFF()` | [446](../../source-files/446-DYNAMICS.CPP.md) |
| 1 | function `edlg::STAFFNAMESTUFF::~STAFFNAMESTUFF()` | [446](../../source-files/446-DYNAMICS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10076b2c0` | `edlg::STAFFNAMESTUFF::RefreshStaffNameDisplay(EDLG)` | method | `unknown_return_t` **slot** | `a1` **slots** | [446](../../source-files/446-DYNAMICS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076d524` | `edlg::STAFFNAMESTUFF::~STAFFNAMESTUFF()` | destructor | none | none | [446](../../source-files/446-DYNAMICS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:446` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/STAFFNAMESTUFF.h`.

<!-- header: edlg/STAFFNAMESTUFF.h -->
```cpp
// Draft header for `edlg::STAFFNAMESTUFF`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "edlg/XYPOSSTUFF.h"

namespace edlg {
#pragma pack(push, 1)
class STAFFNAMESTUFF : public edlg::XYPOSSTUFF {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x01bc[5];
    uint8_t field_0x01c1;  // +0x1c1, 1 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~STAFFNAMESTUFF();  // slot 0
    // Methods.
    unknown_return_t RefreshStaffNameDisplay(EDLG a1);
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::STAFFNAMESTUFF, field_0x01c1) == 0x1c1, "");
#pragma clang diagnostic pop
```
