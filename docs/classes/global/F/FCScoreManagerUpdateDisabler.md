# `FCScoreManagerUpdateDisabler`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 2, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 2 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 2 in 1 file range | [328](../../../source-files/328-ScoreManagerController.cpp.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 1 | read 1×2; write 1×1 | 2 | `uint8_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0001` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` **slot** | `field_0x0001` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1005c1688` | `FCScoreManagerUpdateDisabler::FCScoreManagerUpdateDisabler(bool)` | constructor | none | `a1` **slots** | [328](../../../source-files/328-ScoreManagerController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:328` |
| `0x1005c16f0` | `FCScoreManagerUpdateDisabler::~FCScoreManagerUpdateDisabler()` | destructor | none | none | [328](../../../source-files/328-ScoreManagerController.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:328` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FCScoreManagerUpdateDisabler.h`.

<!-- header: global/F/FCScoreManagerUpdateDisabler.h -->
```cpp
// Draft header for `FCScoreManagerUpdateDisabler`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FCScoreManagerUpdateDisabler {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t field_0x0000;  // +0x0, 1 bytes, observed accesses
    uint8_t field_0x0001;  // +0x1, 1 bytes, observed accesses
    // Constructors and destructor.
    FCScoreManagerUpdateDisabler(bool a1);
    ~FCScoreManagerUpdateDisabler();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FCScoreManagerUpdateDisabler, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(FCScoreManagerUpdateDisabler, field_0x0001) == 0x1, "");
#pragma clang diagnostic pop
```
