# `edlg::MIDCLEF_STUFF`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 16 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 2 in 1 file range | [210](../../source-files/210-CLEFROTS.CPP.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x000c` | 2 | read 2×2 | 2 | `int16_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x000e` | 2 | read 2×2 | 2 | `int16_t` **slot** | `field_0x000e` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10038c8bc` | `edlg::MIDCLEF_STUFF::GetHorzEDUs(EDLG, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [210](../../source-files/210-CLEFROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x10038c954` | `edlg::MIDCLEF_STUFF::SetHorzEDUs(EDLG, int, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [210](../../source-files/210-CLEFROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:210` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/MIDCLEF_STUFF.h`.

<!-- header: edlg/MIDCLEF_STUFF.h -->
```cpp
// Draft header for `edlg::MIDCLEF_STUFF`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edlg {
#pragma pack(push, 1)
class MIDCLEF_STUFF {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[12];
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses
    int16_t field_0x000e;  // +0xe, 2 bytes, observed accesses
    // Methods.
    unknown_return_t GetHorzEDUs(EDLG a1, short a2) const;
    unknown_return_t SetHorzEDUs(EDLG a1, int a2, short a3) const;
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::MIDCLEF_STUFF, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(edlg::MIDCLEF_STUFF, field_0x000e) == 0xe, "");
#pragma clang diagnostic pop
```
