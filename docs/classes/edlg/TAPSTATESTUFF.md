# `edlg::TAPSTATESTUFF`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 1, constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 2 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 2 in 1 file range | [419](../../source-files/419-HYDLGS.CPP.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×3; write 2×2 | 2 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10070301c` | `edlg::TAPSTATESTUFF::TapStatesSpin(EDLG, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [419](../../source-files/419-HYDLGS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:419` |
| `0x100704054` | `edlg::TAPSTATESTUFF::TAPSTATESTUFF()` | constructor | none | none | [419](../../source-files/419-HYDLGS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:419` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/TAPSTATESTUFF.h`.

<!-- header: edlg/TAPSTATESTUFF.h -->
```cpp
// Draft header for `edlg::TAPSTATESTUFF`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edlg {
#pragma pack(push, 1)
class TAPSTATESTUFF {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    // Constructors and destructor.
    TAPSTATESTUFF();
    // Methods.
    unknown_return_t TapStatesSpin(EDLG a1, short a2);
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::TAPSTATESTUFF, field_0x0000) == 0x0, "");
#pragma clang diagnostic pop
```
