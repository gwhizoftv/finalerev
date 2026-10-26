# `egraf::GState`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 9, destructor 2, constructor 2, operator 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 32 bytes | |
| Polymorphic | yes: vtable `0x1028d9438`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 12 in 1 file range | [118](../../source-files/118-GState.cpp.md) (12) |
| Declared in the header | 12 functions; 0 commented out with a reason | |
| Fields | 6 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 2 | write 2×5 | 3 | `int16_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000a` | 2 | read 2×4; write 2×3 | 7 | `int16_t` **slot** | `field_0x000a` **slot** | observed accesses |
| `0x000c` | 1 | read 1×7; write 1×3 | 7 | `uint8_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x000d` | 1 | write 1×2 | 2 | `uint8_t` **slot** | `field_0x000d` **slot** | observed accesses |
| `0x0010` | 8 | read 8×6; write 8×5; write 16×1 | 6 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | read 8×7; write 8×4 | 6 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `egraf::GState::~GState()` | [118](../../source-files/118-GState.cpp.md) |
| 1 | function `egraf::GState::~GState()` | [118](../../source-files/118-GState.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1002009e4` | `egraf::GState::~GState()` | destructor | none | none | [118](../../source-files/118-GState.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:118` |
| `0x100200a28` | `egraf::GState::GState(egraf::GState const&)` | constructor | none | `a1` **slots** | [118](../../source-files/118-GState.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:118` |
| `0x100200b0c` | `egraf::GState::operator=(egraf::GState const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [118](../../source-files/118-GState.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:118` |
| `0x100200bd8` | `egraf::GState::GetGraphicsContext()` | method | `unknown_return_t` **slot** | none | [118](../../source-files/118-GState.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:118` |
| `0x100200bf4` | `egraf::GState::SetOutputState(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [118](../../source-files/118-GState.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:118` |
| `0x100200c78` | `egraf::GState::ResetGraphicsContext()` | method | `unknown_return_t` **slot** | none | [118](../../source-files/118-GState.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:118` |
| `0x100200c9c` | `egraf::GState::SetupEnigmaDraw(EDC, double, unsigned short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [118](../../source-files/118-GState.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:118` |
| `0x100200de8` | `egraf::GState::SetupEnigmaDraw(double, unsigned short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [118](../../source-files/118-GState.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:118` |
| `0x100200ec0` | `egraf::GState::PushState()` | method | `unknown_return_t` **slot** | none | [118](../../source-files/118-GState.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:118` |
| `0x100200f80` | `egraf::GState::FinishEnigmaDraw()` | method | `unknown_return_t` **slot** | none | [118](../../source-files/118-GState.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:118` |
| `0x100200ff0` | `egraf::GState::PopState()` | method | `unknown_return_t` **slot** | none | [118](../../source-files/118-GState.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:118` |
| `0x1002010b8` | `egraf::GState::GetCurGState()` | method | `unknown_return_t` **slot** | none | [118](../../source-files/118-GState.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:118` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/egraf/GState.h`.

<!-- header: egraf/GState.h -->
```cpp
// Draft header for `egraf::GState`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace egraf {
#pragma pack(push, 1)
class GState {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses
    uint8_t field_0x000c;  // +0xc, 1 bytes, observed accesses
    uint8_t field_0x000d;  // +0xd, 1 bytes, observed accesses
    uint8_t unknown_0x000e[2];
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~GState();  // slot 0
    // Constructors and destructor.
    GState(egraf::GState const& a1);
    // Methods.
    unknown_return_t FinishEnigmaDraw();
    unknown_return_t GetCurGState();
    unknown_return_t GetGraphicsContext();
    unknown_return_t PopState();
    unknown_return_t PushState();
    unknown_return_t ResetGraphicsContext();
    unknown_return_t SetOutputState(unsigned short a1);
    unknown_return_t SetupEnigmaDraw(EDC a1, double a2, unsigned short a3, bool a4);
    unknown_return_t SetupEnigmaDraw(double a1, unsigned short a2, bool a3);
    unknown_return_t operator=(egraf::GState const& a1);
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(egraf::GState, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(egraf::GState, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(egraf::GState, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(egraf::GState, field_0x000d) == 0xd, "");
static_assert(__builtin_offsetof(egraf::GState, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(egraf::GState, field_0x0018) == 0x18, "");
#pragma clang diagnostic pop
```
