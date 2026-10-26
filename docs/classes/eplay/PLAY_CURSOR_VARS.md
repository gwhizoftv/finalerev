# `eplay::PLAY_CURSOR_VARS`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, destructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 24 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 5 in 1 file range | [460](../../source-files/460-PLROTS.CPP.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 7 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 1 | read 1×3; write 1×3 | 3 | `uint8_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0001` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x0001` **slot** | observed accesses |
| `0x0008` | 8 | read 8×8; write 8×3 | 4 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 2 | read 2×6; write 2×3 | 4 | `int16_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0012` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0012` **slot** | observed accesses |
| `0x0014` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0016` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0016` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1007a2374` | `eplay::PLAY_CURSOR_VARS::~PLAY_CURSOR_VARS()` | destructor | none | none | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a2414` | `eplay::PLAY_CURSOR_VARS::TurnOffPlayCursor()` | method | `unknown_return_t` **slot** | none | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a250c` | `eplay::PLAY_CURSOR_VARS::DestroyPlayCursorTGF()` | method | `unknown_return_t` **slot** | none | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a25a0` | `eplay::PLAY_CURSOR_VARS::CreatePlayCursorTGF(EHPOINT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a3290` | `eplay::PLAY_CURSOR_VARS::DoScrubbingPlayback(EHPOINT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/eplay/PLAY_CURSOR_VARS.h`.

<!-- header: eplay/PLAY_CURSOR_VARS.h -->
```cpp
// Draft header for `eplay::PLAY_CURSOR_VARS`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace eplay {
#pragma pack(push, 1)
class PLAY_CURSOR_VARS {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t field_0x0000;  // +0x0, 1 bytes, observed accesses
    uint8_t field_0x0001;  // +0x1, 1 bytes, observed accesses
    uint8_t unknown_0x0002[6];
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int16_t field_0x0010;  // +0x10, 2 bytes, observed accesses
    int16_t field_0x0012;  // +0x12, 2 bytes, observed accesses
    int16_t field_0x0014;  // +0x14, 2 bytes, observed accesses
    int16_t field_0x0016;  // +0x16, 2 bytes, observed accesses
    // Constructors and destructor.
    ~PLAY_CURSOR_VARS();
    // Methods.
    unknown_return_t CreatePlayCursorTGF(EHPOINT const& a1);
    unknown_return_t DestroyPlayCursorTGF();
    unknown_return_t DoScrubbingPlayback(EHPOINT const& a1);
    unknown_return_t TurnOffPlayCursor();
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(eplay::PLAY_CURSOR_VARS, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(eplay::PLAY_CURSOR_VARS, field_0x0001) == 0x1, "");
static_assert(__builtin_offsetof(eplay::PLAY_CURSOR_VARS, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(eplay::PLAY_CURSOR_VARS, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(eplay::PLAY_CURSOR_VARS, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(eplay::PLAY_CURSOR_VARS, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(eplay::PLAY_CURSOR_VARS, field_0x0016) == 0x16, "");
#pragma clang diagnostic pop
```
