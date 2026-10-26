# `EMASKTAGS`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 7 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 26 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 7 in 1 file range | [489](../../../source-files/489-MASSEDIT.CPP.md) (7) |
| Declared in the header | 7 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | record layout from Objective-C encodings |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | write 4×6; write 16×1 | 7 | `unsigned int` **slot** | `field_0x0000` **slot** | record layout field 1: `unsigned int` |
| `0x0004` | 2 | write 2×6 | 6 | `unsigned short` **slot** | `field_0x0004` **slot** | record layout field 2: `unsigned short` |
| `0x0006` | 20 | write 2×5; write 8×1 | 6 | `uint8_t[20]` **slot** | `field_0x0006` **slot** | record layout field 3: `short[10]` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1008110bc` | `EMASKTAGS::EMASKTAGS()` | constructor | none | none | [489](../../../source-files/489-MASSEDIT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x1008110cc` | `EMASKTAGS::EMASKTAGS(unsigned int, unsigned short)` | constructor | none | `a1`, `a2` **slots** | [489](../../../source-files/489-MASSEDIT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x1008110e4` | `EMASKTAGS::EMASKTAGS(unsigned int, unsigned short, short)` | constructor | none | `a1`, `a2`, `a3` **slots** | [489](../../../source-files/489-MASSEDIT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x1008110fc` | `EMASKTAGS::EMASKTAGS(unsigned int, unsigned short, short, short)` | constructor | none | `a1`, `a2`, `a3`, `a4` **slots** | [489](../../../source-files/489-MASSEDIT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x100811118` | `EMASKTAGS::EMASKTAGS(unsigned int, unsigned short, short, short, short, short)` | constructor | none | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [489](../../../source-files/489-MASSEDIT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x10081113c` | `EMASKTAGS::EMASKTAGS(unsigned int, unsigned short, short, short, short, short, short)` | constructor | none | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [489](../../../source-files/489-MASSEDIT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x100811164` | `EMASKTAGS::EMASKTAGS(unsigned int, unsigned short, short, short, short, short, short, short, short, short, short)` | constructor | none | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11` **slots** | [489](../../../source-files/489-MASSEDIT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:489` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/E/EMASKTAGS.h`.

<!-- header: global/E/EMASKTAGS.h -->
```cpp
// Draft header for `EMASKTAGS`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class EMASKTAGS {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    unsigned int field_0x0000;  // +0x0, 4 bytes, record layout field 1: `unsigned int`
    unsigned short field_0x0004;  // +0x4, 2 bytes, record layout field 2: `unsigned short`
    uint8_t field_0x0006[20];  // +0x6, 20 bytes, record layout field 3: `short[10]`
    // Constructors and destructor.
    EMASKTAGS();
    EMASKTAGS(unsigned int a1, unsigned short a2);
    EMASKTAGS(unsigned int a1, unsigned short a2, short a3);
    EMASKTAGS(unsigned int a1, unsigned short a2, short a3, short a4);
    EMASKTAGS(unsigned int a1, unsigned short a2, short a3, short a4, short a5, short a6);
    EMASKTAGS(unsigned int a1, unsigned short a2, short a3, short a4, short a5, short a6, short a7);
    EMASKTAGS(unsigned int a1, unsigned short a2, short a3, short a4, short a5, short a6, short a7, short a8, short a9, short a10, short a11);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(EMASKTAGS, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(EMASKTAGS, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(EMASKTAGS, field_0x0006) == 0x6, "");
#pragma clang diagnostic pop
```
