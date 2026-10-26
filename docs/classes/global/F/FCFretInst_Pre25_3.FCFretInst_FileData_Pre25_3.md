# `FCFretInst_Pre25_3::FCFretInst_FileData_Pre25_3`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 12 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 1 in 1 file range | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) (1) |
| Declared in the header | 1 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000a` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x000a` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10091667c` | `FCFretInst_Pre25_3::FCFretInst_FileData_Pre25_3::FCFretInst_FileData_Pre25_3(FCFretInst_Pre25_3::FCFretInst_FileData_Pre25_3 const&)` | constructor | none | `a1` **slots** | [552](../../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:552` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FCFretInst_Pre25_3.FCFretInst_FileData_Pre25_3.h`.

<!-- header: global/F/FCFretInst_Pre25_3.FCFretInst_FileData_Pre25_3.h -->
```cpp
// Draft header for `FCFretInst_Pre25_3::FCFretInst_FileData_Pre25_3`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/F/FCFretInst_Pre25_3.h"

#pragma pack(push, 1)
class FCFretInst_Pre25_3::FCFretInst_FileData_Pre25_3 {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses
    // Constructors and destructor.
    FCFretInst_FileData_Pre25_3(FCFretInst_Pre25_3::FCFretInst_FileData_Pre25_3 const& a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FCFretInst_Pre25_3::FCFretInst_FileData_Pre25_3, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(FCFretInst_Pre25_3::FCFretInst_FileData_Pre25_3, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(FCFretInst_Pre25_3::FCFretInst_FileData_Pre25_3, field_0x000a) == 0xa, "");
#pragma clang diagnostic pop
```
