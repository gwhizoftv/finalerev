# `ftool::StReportGlobals`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 3, constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 20 bytes | |
| Polymorphic | yes: vtable `0x1028fc8d0`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 2 in 1 file range | [432](../../source-files/432-EMROTS.CPP.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 1 | read 1×1; write 1×1 | 2 | `uint8_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0012` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0012` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `ftool::StReportGlobals::~StReportGlobals()` | [432](../../source-files/432-EMROTS.CPP.md) |
| 1 | function `ftool::StReportGlobals::~StReportGlobals()` | [432](../../source-files/432-EMROTS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100742828` | `ftool::StReportGlobals::~StReportGlobals()` | destructor | none | none | [432](../../source-files/432-EMROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10074282c` | `ftool::StReportGlobals::StReportGlobals()` | constructor | none | none | [432](../../source-files/432-EMROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:432` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/ftool/StReportGlobals.h`.

<!-- header: ftool/StReportGlobals.h -->
```cpp
// Draft header for `ftool::StReportGlobals`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace ftool {
#pragma pack(push, 1)
class StReportGlobals {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    uint8_t field_0x0010;  // +0x10, 1 bytes, observed accesses
    uint8_t unknown_0x0011[1];
    int16_t field_0x0012;  // +0x12, 2 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~StReportGlobals();  // slot 0
    // Constructors and destructor.
    StReportGlobals();
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ftool::StReportGlobals, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(ftool::StReportGlobals, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(ftool::StReportGlobals, field_0x0012) == 0x12, "");
#pragma clang diagnostic pop
```
