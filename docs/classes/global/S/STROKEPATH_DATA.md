# `STROKEPATH_DATA`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class or namespace | qualified function 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 65 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 2 in 1 file range | [393](../../../source-files/393-TXSCRLLR.CPP.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0040` | 1 | read 1×2; write 1×1 | 1 | `uint8_t` **slot** | `field_0x0040` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1006b10dc` | `STROKEPATH_DATA::SP_EnigmaMoveTo(DPOINT const&)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [393](../../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006b1198` | `STROKEPATH_DATA::SafeStroke(bool, bool)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [393](../../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:393` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/STROKEPATH_DATA.h`.

<!-- header: global/S/STROKEPATH_DATA.h -->
```cpp
// Draft header for `STROKEPATH_DATA`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class STROKEPATH_DATA {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[64];
    uint8_t field_0x0040;  // +0x40, 1 bytes, observed accesses
    // Methods.
    unknown_return_t SP_EnigmaMoveTo(DPOINT const& a1);
    unknown_return_t SafeStroke(bool a1, bool a2);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(STROKEPATH_DATA, field_0x0040) == 0x40, "");
#pragma clang diagnostic pop
```
