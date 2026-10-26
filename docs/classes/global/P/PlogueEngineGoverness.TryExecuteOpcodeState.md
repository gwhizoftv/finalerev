# `PlogueEngineGoverness::TryExecuteOpcodeState`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 3, constructor 1, method 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 145 bytes | |
| Polymorphic | yes: vtable `0x1028f5520`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 3 in 1 file range | [363](../../../source-files/363-PlogueEngineGoverness.cpp.md) (3) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 7 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0050` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0050` **slot** | observed accesses |
| `0x0070` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0070` **slot** | observed accesses |
| `0x0078` | 8 | read 8×2; write 8×1; write 16×1 | 2 | `int64_t` **slot** | `field_0x0078` **slot** | observed accesses |
| `0x0080` | 8 | read 8×1; write 16×1 | 2 | `int64_t` **slot** | `field_0x0080` **slot** | observed accesses |
| `0x0088` | 8 | read 8×2 | 1 | `int64_t` **slot** | `field_0x0088` **slot** | observed accesses |
| `0x0090` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0090` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `PlogueEngineGoverness::TryExecuteOpcodeState::~TryExecuteOpcodeState()` | [363](../../../source-files/363-PlogueEngineGoverness.cpp.md) |
| 1 | function `PlogueEngineGoverness::TryExecuteOpcodeState::~TryExecuteOpcodeState()` | [363](../../../source-files/363-PlogueEngineGoverness.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10063d9d0` | `PlogueEngineGoverness::TryExecuteOpcodeState::TryExecuteOpcodeState()` | constructor | none | none | [363](../../../source-files/363-PlogueEngineGoverness.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:363` |
| `0x10063da4c` | `PlogueEngineGoverness::TryExecuteOpcodeState::~TryExecuteOpcodeState()` | destructor | none | none | [363](../../../source-files/363-PlogueEngineGoverness.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:363` |
| `0x10063dad4` | `PlogueEngineGoverness::TryExecuteOpcodeState::releaseThreadPointer()` | method | `unknown_return_t` **slot** | none | [363](../../../source-files/363-PlogueEngineGoverness.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:363` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/P/PlogueEngineGoverness.TryExecuteOpcodeState.h`.

<!-- header: global/P/PlogueEngineGoverness.TryExecuteOpcodeState.h -->
```cpp
// Draft header for `PlogueEngineGoverness::TryExecuteOpcodeState`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/P/PlogueEngineGoverness.h"

#pragma pack(push, 1)
class PlogueEngineGoverness::TryExecuteOpcodeState {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    uint8_t unknown_0x0010[64];
    int64_t field_0x0050;  // +0x50, 8 bytes, observed accesses
    uint8_t unknown_0x0058[24];
    int32_t field_0x0070;  // +0x70, 4 bytes, observed accesses
    uint8_t unknown_0x0074[4];
    int64_t field_0x0078;  // +0x78, 8 bytes, observed accesses
    int64_t field_0x0080;  // +0x80, 8 bytes, observed accesses
    int64_t field_0x0088;  // +0x88, 8 bytes, observed accesses
    uint8_t field_0x0090;  // +0x90, 1 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~TryExecuteOpcodeState();  // slot 0
    // Constructors and destructor.
    TryExecuteOpcodeState();
    // Methods.
    unknown_return_t releaseThreadPointer();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(PlogueEngineGoverness::TryExecuteOpcodeState, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(PlogueEngineGoverness::TryExecuteOpcodeState, field_0x0050) == 0x50, "");
static_assert(__builtin_offsetof(PlogueEngineGoverness::TryExecuteOpcodeState, field_0x0070) == 0x70, "");
static_assert(__builtin_offsetof(PlogueEngineGoverness::TryExecuteOpcodeState, field_0x0078) == 0x78, "");
static_assert(__builtin_offsetof(PlogueEngineGoverness::TryExecuteOpcodeState, field_0x0080) == 0x80, "");
static_assert(__builtin_offsetof(PlogueEngineGoverness::TryExecuteOpcodeState, field_0x0088) == 0x88, "");
static_assert(__builtin_offsetof(PlogueEngineGoverness::TryExecuteOpcodeState, field_0x0090) == 0x90, "");
#pragma clang diagnostic pop
```
