# `edb::UndoHeader`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2, constructor 1, operator 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 56 bytes | |
| Polymorphic | yes: vtable `0x1028e18b0`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 3 in 1 file range | [175](../../source-files/175-edbUndo.CPP.md) (3) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0020` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 4 | write 4×2 | 2 | `int32_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0030` | 8 | read 8×3; write 8×4 | 4 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `edb::UndoHeader::~UndoHeader()` | [175](../../source-files/175-edbUndo.CPP.md) |
| 1 | function `edb::UndoHeader::~UndoHeader()` | [175](../../source-files/175-edbUndo.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100317b24` | `edb::UndoHeader::~UndoHeader()` | destructor | none | none | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x1003190b8` | `edb::UndoHeader::UndoHeader(edb::UndoHeader const&)` | constructor | none | `a1` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100319140` | `edb::UndoHeader::operator=(edb::UndoHeader const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edb/UndoHeader.h`.

<!-- header: edb/UndoHeader.h -->
```cpp
// Draft header for `edb::UndoHeader`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edb {
#pragma pack(push, 1)
class UndoHeader {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0008[24];
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    int32_t field_0x0028;  // +0x28, 4 bytes, observed accesses
    uint8_t unknown_0x002c[4];
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~UndoHeader();  // slot 0
    // Constructors and destructor.
    UndoHeader(edb::UndoHeader const& a1);
    // Methods.
    unknown_return_t operator=(edb::UndoHeader const& a1);
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edb::UndoHeader, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(edb::UndoHeader, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(edb::UndoHeader, field_0x0030) == 0x30, "");
#pragma clang diagnostic pop
```
