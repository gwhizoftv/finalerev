# `KEYNUDGE`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 24 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 5 in 1 file range | [459](../../../source-files/459-SELECTRO.CPP.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0010` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0014` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0014` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100794588` | `KEYNUDGE::KEYNUDGE(int)` | constructor | none | `a1` **slots** | [459](../../../source-files/459-SELECTRO.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x1007945b8` | `KEYNUDGE::GetKeyNudgeAmounts(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [459](../../../source-files/459-SELECTRO.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x100794640` | `KEYNUDGE::GetKeyNudgeX(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [459](../../../source-files/459-SELECTRO.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x10079467c` | `KEYNUDGE::GetKeyNudgeY(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [459](../../../source-files/459-SELECTRO.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:459` |
| `0x1007946b8` | `KEYNUDGE::IsNudgeKey(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [459](../../../source-files/459-SELECTRO.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:459` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/K/KEYNUDGE.h`.

<!-- header: global/K/KEYNUDGE.h -->
```cpp
// Draft header for `KEYNUDGE`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class KEYNUDGE {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[16];
    uint8_t field_0x0010;  // +0x10, 1 bytes, observed accesses
    uint8_t unknown_0x0011[3];
    int32_t field_0x0014;  // +0x14, 4 bytes, observed accesses
    // Constructors and destructor.
    KEYNUDGE(int a1);
    // Methods.
    unknown_return_t GetKeyNudgeAmounts(int a1);
    unknown_return_t GetKeyNudgeX(int a1);
    unknown_return_t GetKeyNudgeY(int a1);
    unknown_return_t IsNudgeKey(int a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(KEYNUDGE, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(KEYNUDGE, field_0x0014) == 0x14, "");
#pragma clang diagnostic pop
```
