# `humanplayback::HP_DataFetcher_Entries`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class or namespace | qualified function 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 32 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 2 in 1 file range | [580](../../source-files/580-MTEXT.CPP.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0018` | 4 | read 4×1; write 4×1 | 1 | `int32_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x001c` | 2 | read 2×1; write 2×1 | 1 | `int16_t` **slot** | `field_0x001c` **slot** | observed accesses |
| `0x001e` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x001e` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1009a4bac` | `humanplayback::HP_DataFetcher_Entries::ClearHPEntryData(short, short, short, bool, bool, bool)` | qualified function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [580](../../source-files/580-MTEXT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:580` |
| `0x1009a4ddc` | `humanplayback::HP_DataFetcher_Entries::ResetEntryDisabledByHP(TENTRY*)` | qualified function | `unknown_return_t` **slot** | `a1` **slots** | [580](../../source-files/580-MTEXT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:580` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/humanplayback/HP_DataFetcher_Entries.h`.

<!-- header: humanplayback/HP_DataFetcher_Entries.h -->
```cpp
// Draft header for `humanplayback::HP_DataFetcher_Entries`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace humanplayback {
#pragma pack(push, 1)
class HP_DataFetcher_Entries {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[24];
    int32_t field_0x0018;  // +0x18, 4 bytes, observed accesses
    int16_t field_0x001c;  // +0x1c, 2 bytes, observed accesses
    int16_t field_0x001e;  // +0x1e, 2 bytes, observed accesses
    // Methods.
    unknown_return_t ClearHPEntryData(short a1, short a2, short a3, bool a4, bool a5, bool a6);
    unknown_return_t ResetEntryDisabledByHP(TENTRY* a1);
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(humanplayback::HP_DataFetcher_Entries, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(humanplayback::HP_DataFetcher_Entries, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(humanplayback::HP_DataFetcher_Entries, field_0x001e) == 0x1e, "");
#pragma clang diagnostic pop
```
