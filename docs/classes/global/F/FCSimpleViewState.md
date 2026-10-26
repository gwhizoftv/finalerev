# `FCSimpleViewState`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 5 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 42 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 5 in 1 file range | [561](../../../source-files/561-SEROTS.CPP.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 14 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | read 4×2; write 4×1 | 2 | `int32_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0004` | 4 | read 4×1; write 4×1 | 2 | `int32_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0008` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000a` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x000a` **slot** | observed accesses |
| `0x000c` | 8 | read 4×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x0014` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0016` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0016` **slot** | observed accesses |
| `0x0018` | 4 | read 4×1; write 4×1 | 2 | `int32_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x001c` | 4 | read 4×1; write 4×1 | 2 | `int32_t` **slot** | `field_0x001c` **slot** | observed accesses |
| `0x0020` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0022` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0022` **slot** | observed accesses |
| `0x0024` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0024` **slot** | observed accesses |
| `0x0026` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0026` **slot** | observed accesses |
| `0x0028` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0028` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10094f158` | `FCSimpleViewState::MergeViewStateIntoPrevUndo()` | method | `unknown_return_t` **slot** | none | [561](../../../source-files/561-SEROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x1009574b8` | `FCSimpleViewState::GetCurrentViewState()` | method | `unknown_return_t` **slot** | none | [561](../../../source-files/561-SEROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x1009575e8` | `FCSimpleViewState::Save(unsigned short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [561](../../../source-files/561-SEROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x100958864` | `FCSimpleViewState::Load(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [561](../../../source-files/561-SEROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x1009588f8` | `FCSimpleViewState::SetCurrentViewState()` | method | `unknown_return_t` **slot** | none | [561](../../../source-files/561-SEROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:561` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FCSimpleViewState.h`.

<!-- header: global/F/FCSimpleViewState.h -->
```cpp
// Draft header for `FCSimpleViewState`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FCSimpleViewState {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses
    int32_t field_0x0004;  // +0x4, 4 bytes, observed accesses
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses
    int64_t field_0x000c;  // +0xc, 8 bytes, observed accesses
    int16_t field_0x0014;  // +0x14, 2 bytes, observed accesses
    int16_t field_0x0016;  // +0x16, 2 bytes, observed accesses
    int32_t field_0x0018;  // +0x18, 4 bytes, observed accesses
    int32_t field_0x001c;  // +0x1c, 4 bytes, observed accesses
    int16_t field_0x0020;  // +0x20, 2 bytes, observed accesses
    int16_t field_0x0022;  // +0x22, 2 bytes, observed accesses
    int16_t field_0x0024;  // +0x24, 2 bytes, observed accesses
    int16_t field_0x0026;  // +0x26, 2 bytes, observed accesses
    int16_t field_0x0028;  // +0x28, 2 bytes, observed accesses
    // Methods.
    unknown_return_t GetCurrentViewState();
    unknown_return_t Load(unsigned short a1);
    unknown_return_t MergeViewStateIntoPrevUndo();
    unknown_return_t Save(unsigned short a1) const;
    unknown_return_t SetCurrentViewState();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FCSimpleViewState, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(FCSimpleViewState, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(FCSimpleViewState, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(FCSimpleViewState, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(FCSimpleViewState, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(FCSimpleViewState, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(FCSimpleViewState, field_0x0016) == 0x16, "");
static_assert(__builtin_offsetof(FCSimpleViewState, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(FCSimpleViewState, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(FCSimpleViewState, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(FCSimpleViewState, field_0x0022) == 0x22, "");
static_assert(__builtin_offsetof(FCSimpleViewState, field_0x0024) == 0x24, "");
static_assert(__builtin_offsetof(FCSimpleViewState, field_0x0026) == 0x26, "");
static_assert(__builtin_offsetof(FCSimpleViewState, field_0x0028) == 0x28, "");
#pragma clang diagnostic pop
```
