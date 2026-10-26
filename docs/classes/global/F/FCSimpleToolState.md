# `FCSimpleToolState`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 6 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 40 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 6 in 1 file range | [561](../../../source-files/561-SEROTS.CPP.md) (6) |
| Declared in the header | 6 functions; 0 commented out with a reason | |
| Fields | 7 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | read 1×1; read 4×12; write 4×6; write 8×5 | 5 | `int32_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0004` | 4 | read 4×2; write 4×1 | 3 | `int32_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0008` | 4 | read 4×1; write 4×1 | 1 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000c` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x0010` | 8 | read 8×1; write 8×1 | 1 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 4 | read 4×1; write 4×1 | 2 | `int32_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0024` | 4 | read 4×1; write 4×1 | 1 | `int32_t` **slot** | `field_0x0024` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100949a44` | `FCSimpleToolState::SetNotationStyle(NOTATIONSTYLE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [561](../../../source-files/561-SEROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10094a0b4` | `FCSimpleToolState::GetDuration(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [561](../../../source-files/561-SEROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x10095530c` | `FCSimpleToolState::ToggleRestState()` | method | `unknown_return_t` **slot** | none | [561](../../../source-files/561-SEROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x1009554bc` | `FCSimpleToolState::SetSimpleToolState(ftool::FINTOOLID, bool, bool, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [561](../../../source-files/561-SEROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x1009557bc` | `FCSimpleToolState::GetDoTask(unsigned int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [561](../../../source-files/561-SEROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:561` |
| `0x1009557dc` | `FCSimpleToolState::IsToolActive(ftool::FINTOOLID) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [561](../../../source-files/561-SEROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:561` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FCSimpleToolState.h`.

<!-- header: global/F/FCSimpleToolState.h -->
```cpp
// Draft header for `FCSimpleToolState`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FCSimpleToolState {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses
    int32_t field_0x0004;  // +0x4, 4 bytes, observed accesses
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    int32_t field_0x000c;  // +0xc, 4 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int32_t field_0x0018;  // +0x18, 4 bytes, observed accesses
    uint8_t unknown_0x001c[8];
    int32_t field_0x0024;  // +0x24, 4 bytes, observed accesses
    // Methods.
    unknown_return_t GetDoTask(unsigned int a1) const;
    unknown_return_t GetDuration(bool a1) const;
    unknown_return_t IsToolActive(ftool::FINTOOLID a1) const;
    unknown_return_t SetNotationStyle(NOTATIONSTYLE a1);
    unknown_return_t SetSimpleToolState(ftool::FINTOOLID a1, bool a2, bool a3, bool a4, bool a5);
    unknown_return_t ToggleRestState();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FCSimpleToolState, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(FCSimpleToolState, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(FCSimpleToolState, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(FCSimpleToolState, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(FCSimpleToolState, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(FCSimpleToolState, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(FCSimpleToolState, field_0x0024) == 0x24, "");
#pragma clang diagnostic pop
```
