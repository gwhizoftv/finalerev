# `escrb::FinNoteList`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 24 bytes | |
| Polymorphic | yes: vtable `0x102902250`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 1 in 1 file range | [490](../../source-files/490-EdbNote.CPP.md) (1) |
| Declared in the header | 1 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0010` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `escrb::FinNoteList::~FinNoteList()` | [490](../../source-files/490-EdbNote.CPP.md) |
| 1 | function `escrb::FinNoteList::~FinNoteList()` | [490](../../source-files/490-EdbNote.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1008128a4` | `escrb::FinNoteList::~FinNoteList()` | destructor | none | none | [490](../../source-files/490-EdbNote.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:490` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/escrb/FinNoteList.h`.

<!-- header: escrb/FinNoteList.h -->
```cpp
// Draft header for `escrb::FinNoteList`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace escrb {
#pragma pack(push, 1)
class FinNoteList {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0008[8];
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~FinNoteList();  // slot 0
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(escrb::FinNoteList, field_0x0010) == 0x10, "");
#pragma clang diagnostic pop
```
