# `RepeatTextBase`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 1, method 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 25 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 2 in 2 file ranges | [217](../../../source-files/217-LIBROTS.CPP.md) (1), [530](../../../source-files/530-EXDATA.CPP.md) (1) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0018` | 1 | write 1×3 | 1 | `uint8_t` **slot** | `field_0x0018` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1003c02b8` | `RepeatTextBase::RepeatTextBase()` | constructor | none | none | [217](../../../source-files/217-LIBROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x10088e83c` | `RepeatTextBase::splitRepeatTextAtFirstSinglePound()` | method | `unknown_return_t` **slot** | none | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/R/RepeatTextBase.h`.

<!-- header: global/R/RepeatTextBase.h -->
```cpp
// Draft header for `RepeatTextBase`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class RepeatTextBase {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[24];
    uint8_t field_0x0018;  // +0x18, 1 bytes, observed accesses
    // Constructors and destructor.
    RepeatTextBase();
    // Methods.
    unknown_return_t splitRepeatTextAtFirstSinglePound();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(RepeatTextBase, field_0x0018) == 0x18, "");
#pragma clang diagnostic pop
```
