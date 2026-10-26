# `FinPathSpec25`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | operator 1, constructor 1, destructor 1, method 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 10 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 4 in 1 file range | [590](../../../source-files/590-EXUTILS.CPP.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0002` | 8 | read 8×3; write 8×4 | 4 | `int64_t` **slot** | `field_0x0002` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1009f3ad4` | `FinPathSpec25::operator=(FinPathSpec25 const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [590](../../../source-files/590-EXUTILS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f3c84` | `FinPathSpec25::FinPathSpec25(FinPathSpec25 const&)` | constructor | none | `a1` **slots** | [590](../../../source-files/590-EXUTILS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f3ed4` | `FinPathSpec25::~FinPathSpec25()` | destructor | none | none | [590](../../../source-files/590-EXUTILS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009f439c` | `FinPathSpec25::SetCFURLRef(__CFURL const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [590](../../../source-files/590-EXUTILS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:590` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FinPathSpec25.h`.

<!-- header: global/F/FinPathSpec25.h -->
```cpp
// Draft header for `FinPathSpec25`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FinPathSpec25 {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    int64_t field_0x0002;  // +0x2, 8 bytes, observed accesses
    // Constructors and destructor.
    FinPathSpec25(FinPathSpec25 const& a1);
    ~FinPathSpec25();
    // Methods.
    unknown_return_t SetCFURLRef(__CFURL const* a1);
    unknown_return_t operator=(FinPathSpec25 const& a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FinPathSpec25, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(FinPathSpec25, field_0x0002) == 0x2, "");
#pragma clang diagnostic pop
```
