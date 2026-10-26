# `eplay::PLAY_CURSOR_TGF`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 2, constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 370 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 3 in 1 file range | [460](../../source-files/460-PLROTS.CPP.md) (3) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 11 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0004` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0008` | 8 | write 8×3 | 3 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 2 | read 2×2; write 2×1 | 3 | `int16_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0012` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` **slot** | `field_0x0012` **slot** | observed accesses |
| `0x0014` | 4 | read 4×1; write 4×1 | 2 | `int32_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0018` | 2 | read 2×3; write 2×5 | 3 | `int16_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x001a` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x001a` **slot** | observed accesses |
| `0x0022` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0022` **slot** | observed accesses |
| `0x002a` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x002a` **slot** | observed accesses |
| `0x0170` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0170` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1007a2480` | `eplay::PLAY_CURSOR_TGF::UnPlayEntry()` | method | `unknown_return_t` **slot** | none | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a3444` | `eplay::PLAY_CURSOR_TGF::PlayEntry(TENTRY*, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |
| `0x1007a3b50` | `eplay::PLAY_CURSOR_TGF::PLAY_CURSOR_TGF()` | constructor | none | none | [460](../../source-files/460-PLROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:460` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/eplay/PLAY_CURSOR_TGF.h`.

<!-- header: eplay/PLAY_CURSOR_TGF.h -->
```cpp
// Draft header for `eplay::PLAY_CURSOR_TGF`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace eplay {
#pragma pack(push, 1)
class PLAY_CURSOR_TGF {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses
    uint8_t unknown_0x0006[2];
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int16_t field_0x0010;  // +0x10, 2 bytes, observed accesses
    uint8_t field_0x0012;  // +0x12, 1 bytes, observed accesses
    uint8_t unknown_0x0013[1];
    int32_t field_0x0014;  // +0x14, 4 bytes, observed accesses
    int16_t field_0x0018;  // +0x18, 2 bytes, observed accesses
    int64_t field_0x001a;  // +0x1a, 8 bytes, observed accesses
    int64_t field_0x0022;  // +0x22, 8 bytes, observed accesses
    int64_t field_0x002a;  // +0x2a, 8 bytes, observed accesses
    uint8_t unknown_0x0032[318];
    int16_t field_0x0170;  // +0x170, 2 bytes, observed accesses
    // Constructors and destructor.
    PLAY_CURSOR_TGF();
    // Methods.
    unknown_return_t PlayEntry(TENTRY* a1, short a2);
    unknown_return_t UnPlayEntry();
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(eplay::PLAY_CURSOR_TGF, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(eplay::PLAY_CURSOR_TGF, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(eplay::PLAY_CURSOR_TGF, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(eplay::PLAY_CURSOR_TGF, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(eplay::PLAY_CURSOR_TGF, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(eplay::PLAY_CURSOR_TGF, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(eplay::PLAY_CURSOR_TGF, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(eplay::PLAY_CURSOR_TGF, field_0x001a) == 0x1a, "");
static_assert(__builtin_offsetof(eplay::PLAY_CURSOR_TGF, field_0x0022) == 0x22, "");
static_assert(__builtin_offsetof(eplay::PLAY_CURSOR_TGF, field_0x002a) == 0x2a, "");
static_assert(__builtin_offsetof(eplay::PLAY_CURSOR_TGF, field_0x0170) == 0x170, "");
#pragma clang diagnostic pop
```
