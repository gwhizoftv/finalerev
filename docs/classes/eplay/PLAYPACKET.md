# `eplay::PLAYPACKET`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class or namespace | qualified function 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 32 bytes (exact) | `std::vector<eplay::PLAYPACKET>` holds `SIZE_MAX / 32` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 1 in 1 file range | [334](../../source-files/334-DYNAMPRO.CPP.md) (1) |
| Declared in the header | 1 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x000d` | 1 | write 1×2 | 1 | `uint8_t` **slot** | `field_0x000d` **slot** | observed accesses |
| `0x0010` | 2 | write 2×2; write 4×1 | 1 | `int16_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0012` | 2 | write 2×2 | 1 | `int16_t` **slot** | `field_0x0012` **slot** | observed accesses |
| `0x0014` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0014` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1005d9708` | `eplay::PLAYPACKET::MakePlayPacket(ExprPlay const&, PLAYDUMP&, bool, short)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [334](../../source-files/334-DYNAMPRO.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:334` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/eplay/PLAYPACKET.h`.

<!-- header: eplay/PLAYPACKET.h -->
```cpp
// Draft header for `eplay::PLAYPACKET`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace eplay {
#pragma pack(push, 1)
class PLAYPACKET {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[13];
    uint8_t field_0x000d;  // +0xd, 1 bytes, observed accesses
    uint8_t unknown_0x000e[2];
    int16_t field_0x0010;  // +0x10, 2 bytes, observed accesses
    int16_t field_0x0012;  // +0x12, 2 bytes, observed accesses
    int16_t field_0x0014;  // +0x14, 2 bytes, observed accesses
    uint8_t unknown_0x0016[10];
    // Methods.
    unknown_return_t MakePlayPacket(ExprPlay const& a1, PLAYDUMP& a2, bool a3, short a4);
};
#pragma pack(pop)
}

static_assert(sizeof(eplay::PLAYPACKET) == 32, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(eplay::PLAYPACKET, field_0x000d) == 0xd, "");
static_assert(__builtin_offsetof(eplay::PLAYPACKET, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(eplay::PLAYPACKET, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(eplay::PLAYPACKET, field_0x0014) == 0x14, "");
#pragma clang diagnostic pop
```
