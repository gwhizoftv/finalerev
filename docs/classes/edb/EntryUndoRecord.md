# `edb::EntryUndoRecord`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 5, destructor 2, constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 96 bytes (allocation) | `operator new(96)` before its constructor |
| Polymorphic | yes: vtable `0x1028e1950`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 7 in 1 file range | [175](../../source-files/175-edbUndo.CPP.md) (7) |
| Declared in the header | 7 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0058` | 8 | read 4×2; write 8×2 | 4 | `int64_t` **slot** | `field_0x0058` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `edb::EntryUndoRecord::~EntryUndoRecord()` | [175](../../source-files/175-edbUndo.CPP.md) |
| 1 | function `edb::EntryUndoRecord::~EntryUndoRecord()` | [175](../../source-files/175-edbUndo.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10031c784` | `edb::EntryUndoRecord::LogEditEntry(edb::EntryUndoRecord const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031ca80` | `edb::EntryUndoRecord::LogEditEntry(UNDO_ACTION, int, edb::FinEntry const*, edb::FinEntry const*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031cbac` | `edb::EntryUndoRecord::~EntryUndoRecord()` | destructor | none | none | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031cbf0` | `edb::EntryUndoRecord::UndoEdit(edb::eDocRec&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031cc48` | `edb::EntryUndoRecord::RedoEdit(edb::eDocRec&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031cca0` | `edb::EntryUndoRecord::ReverseUndoTransaction()` | method | `unknown_return_t` **slot** | none | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031cd70` | `edb::EntryUndoRecord::EntryUndoRecord(edb::EntryUndoRecord const&)` | constructor | none | `a1` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edb/EntryUndoRecord.h`.

<!-- header: edb/EntryUndoRecord.h -->
```cpp
// Draft header for `edb::EntryUndoRecord`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edb {
#pragma pack(push, 1)
class EntryUndoRecord {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0008[80];
    int64_t field_0x0058;  // +0x58, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~EntryUndoRecord();  // slot 0
    // Constructors and destructor.
    EntryUndoRecord(edb::EntryUndoRecord const& a1);
    // Methods.
    unknown_return_t LogEditEntry(UNDO_ACTION a1, int a2, edb::FinEntry const* a3, edb::FinEntry const* a4);
    unknown_return_t LogEditEntry(edb::EntryUndoRecord const& a1);
    unknown_return_t RedoEdit(edb::eDocRec& a1);
    unknown_return_t ReverseUndoTransaction();
    unknown_return_t UndoEdit(edb::eDocRec& a1);
};
#pragma pack(pop)
}

static_assert(sizeof(edb::EntryUndoRecord) == 96, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edb::EntryUndoRecord, field_0x0058) == 0x58, "");
#pragma clang diagnostic pop
```
