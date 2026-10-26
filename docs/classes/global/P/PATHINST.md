# `PATHINST`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 8 bytes (exact) | `std::vector<PATHINST>` holds `SIZE_MAX / 8` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 1 in 1 file range | [209](../../../source-files/209-LOCKSYLL.CPP.md) (1) |
| Declared in the header | 1 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0002` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0003` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0003` **slot** | observed accesses |
| `0x0004` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0006` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0006` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10037a94c` | `PATHINST::operator=(PATHINST const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [209](../../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:209` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/P/PATHINST.h`.

<!-- header: global/P/PATHINST.h -->
```cpp
// Draft header for `PATHINST`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class PATHINST {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    uint8_t field_0x0002;  // +0x2, 1 bytes, observed accesses
    uint8_t field_0x0003;  // +0x3, 1 bytes, observed accesses
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses
    // Methods.
    unknown_return_t operator=(PATHINST const& a1);
};
#pragma pack(pop)

static_assert(sizeof(PATHINST) == 8, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(PATHINST, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(PATHINST, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(PATHINST, field_0x0003) == 0x3, "");
static_assert(__builtin_offsetof(PATHINST, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(PATHINST, field_0x0006) == 0x6, "");
#pragma clang diagnostic pop
```
