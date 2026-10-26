# `SRCSTAFFINFO`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2, constructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 448 bytes (exact) | `std::vector<SRCSTAFFINFO>` holds `SIZE_MAX / 448` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 3 in 1 file range | [224](../../../source-files/224-CCPIROTS.CPP.md) (3) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | write 4×2 | 2 | `int32_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x00d0` | 8 | write 8×3 | 3 | `int64_t` **slot** | `field_0x00d0` **slot** | observed accesses |
| `0x00d8` | 8 | read 8×3 | 3 | `int64_t` **slot** | `field_0x00d8` **slot** | observed accesses |
| `0x00e0` | 8 | write 8×3 | 3 | `int64_t` **slot** | `field_0x00e0` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1003e1f0c` | `SRCSTAFFINFO::~SRCSTAFFINFO()` | destructor | none | none | [224](../../../source-files/224-CCPIROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e1f10` | `SRCSTAFFINFO::SRCSTAFFINFO()` | constructor | none | none | [224](../../../source-files/224-CCPIROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1003e2a88` | `SRCSTAFFINFO::SRCSTAFFINFO(NOTATIONSTYLE)` | constructor | none | `a1` **slots** | [224](../../../source-files/224-CCPIROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:224` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/SRCSTAFFINFO.h`.

<!-- header: global/S/SRCSTAFFINFO.h -->
```cpp
// Draft header for `SRCSTAFFINFO`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class SRCSTAFFINFO {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses
    uint8_t unknown_0x0004[204];
    int64_t field_0x00d0;  // +0xd0, 8 bytes, observed accesses
    int64_t field_0x00d8;  // +0xd8, 8 bytes, observed accesses
    int64_t field_0x00e0;  // +0xe0, 8 bytes, observed accesses
    uint8_t unknown_0x00e8[216];
    // Constructors and destructor.
    ~SRCSTAFFINFO();
    SRCSTAFFINFO();
    SRCSTAFFINFO(NOTATIONSTYLE a1);
};
#pragma pack(pop)

static_assert(sizeof(SRCSTAFFINFO) == 448, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(SRCSTAFFINFO, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(SRCSTAFFINFO, field_0x00d0) == 0xd0, "");
static_assert(__builtin_offsetof(SRCSTAFFINFO, field_0x00d8) == 0xd8, "");
static_assert(__builtin_offsetof(SRCSTAFFINFO, field_0x00e0) == 0xe0, "");
#pragma clang diagnostic pop
```
