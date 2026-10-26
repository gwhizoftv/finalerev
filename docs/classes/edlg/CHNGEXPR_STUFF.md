# `edlg::CHNGEXPR_STUFF`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 13 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 1 in 1 file range | [403](../../source-files/403-MMBOXES.CPP.md) (1) |
| Declared in the header | 1 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0004` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0006` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0006` **slot** | observed accesses |
| `0x0008` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000a` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x000a` **slot** | observed accesses |
| `0x000c` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x000c` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1006c7d60` | `edlg::CHNGEXPR_STUFF::DoChangeExpressionDlg(FINREGION const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [403](../../source-files/403-MMBOXES.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:403` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/CHNGEXPR_STUFF.h`.

<!-- header: edlg/CHNGEXPR_STUFF.h -->
```cpp
// Draft header for `edlg::CHNGEXPR_STUFF`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edlg {
#pragma pack(push, 1)
class CHNGEXPR_STUFF {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[4];
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses
    uint8_t field_0x0008;  // +0x8, 1 bytes, observed accesses
    uint8_t unknown_0x0009[1];
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses
    uint8_t field_0x000c;  // +0xc, 1 bytes, observed accesses
    // Methods.
    unknown_return_t DoChangeExpressionDlg(FINREGION const& a1) const;
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::CHNGEXPR_STUFF, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(edlg::CHNGEXPR_STUFF, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(edlg::CHNGEXPR_STUFF, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(edlg::CHNGEXPR_STUFF, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(edlg::CHNGEXPR_STUFF, field_0x000c) == 0xc, "");
#pragma clang diagnostic pop
```
