# `EDELTA`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 5 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 16 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 5 in 2 file ranges | [459](../../../source-files/459-SELECTRO.CPP.md) (3), [129](../../../source-files/129-SMRTROTS.CPP.md) (2) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | read 4×2; write 4×1; write 16×1 | 2 | `int32_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0004` | 4 | read 4×2; write 4×1 | 2 | `int32_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0008` | 4 | read 4×1; read 8×1; write 4×1 | 3 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000c` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x000c` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10024834c` | `EDELTA::GetEDeltaX() const` | method | `unknown_return_t` **slot** | none | [129](../../../source-files/129-SMRTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x1002483c0` | `EDELTA::GetEDeltaY() const` | method | `unknown_return_t` **slot** | none | [129](../../../source-files/129-SMRTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x100794438` | `EDELTA::ComputeEDeltas()` | method | `unknown_return_t` **slot** | none | [459](../../../source-files/459-SELECTRO.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100794440` | `EDELTA::ComputeEDeltas(int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [459](../../../source-files/459-SELECTRO.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100794568` | `EDELTA::IsValidDelta() const` | method | `unknown_return_t` **slot** | none | [459](../../../source-files/459-SELECTRO.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:459` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/E/EDELTA.h`.

<!-- header: global/E/EDELTA.h -->
```cpp
// Draft header for `EDELTA`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class EDELTA {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses
    int32_t field_0x0004;  // +0x4, 4 bytes, observed accesses
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    int32_t field_0x000c;  // +0xc, 4 bytes, observed accesses
    // Methods.
    unknown_return_t ComputeEDeltas();
    unknown_return_t ComputeEDeltas(int a1, int a2);
    unknown_return_t GetEDeltaX() const;
    unknown_return_t GetEDeltaY() const;
    unknown_return_t IsValidDelta() const;
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(EDELTA, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(EDELTA, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(EDELTA, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(EDELTA, field_0x000c) == 0xc, "");
#pragma clang diagnostic pop
```
