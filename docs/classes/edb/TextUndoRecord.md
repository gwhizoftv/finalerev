# `edb::TextUndoRecord`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 6, constructor 3, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 80 bytes (allocation) | `operator new(80)` before its constructor |
| Polymorphic | yes: vtable `0x1028e1970`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 10 in 1 file range | [175](../../source-files/175-edbUndo.CPP.md) (10) |
| Declared in the header | 10 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0018` | 8 | read 8×2 | 1 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0048` | 2 | read 2×8; write 2×3; write 8×1 | 6 | `int16_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x004a` | 2 | read 2×6; write 2×3 | 5 | `int16_t` **slot** | `field_0x004a` **slot** | observed accesses |
| `0x004c` | 4 | read 4×5; write 4×10 | 7 | `int32_t` **slot** | `field_0x004c` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `edb::TextUndoRecord::~TextUndoRecord()` | [175](../../source-files/175-edbUndo.CPP.md) |
| 1 | function `edb::TextUndoRecord::~TextUndoRecord()` | [175](../../source-files/175-edbUndo.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10031da28` | `edb::TextUndoRecord::cmpProc(FinStrictSmartPtr<edb::TextUndoRecord> const*, FinStrictSmartPtr<edb::TextUndoRecord> const*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031da54` | `edb::TextUndoRecord::LogEditText(edb::TextUndoRecord const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031dd38` | `edb::TextUndoRecord::LogEditText(UNDO_ACTION, short, short, FinString const*, FinString const*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031dee4` | `edb::TextUndoRecord::~TextUndoRecord()` | destructor | none | none | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031df28` | `edb::TextUndoRecord::UndoEdit(edb::eDocRec&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031dfc8` | `edb::TextUndoRecord::RedoEdit(edb::eDocRec&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031e068` | `edb::TextUndoRecord::ReverseUndoTransaction()` | method | `unknown_return_t` **slot** | none | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031e138` | `edb::TextUndoRecord::TextUndoRecord(UNDO_ACTION, short, short)` | constructor | none | `a1`, `a2`, `a3` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031e1c4` | `edb::TextUndoRecord::TextUndoRecord(edb::TextUndoRecord const&)` | constructor | none | `a1` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100320014` | `edb::TextUndoRecord::TextUndoRecord()` | constructor | none | none | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edb/TextUndoRecord.h`.

<!-- header: edb/TextUndoRecord.h -->
```cpp
// Draft header for `edb::TextUndoRecord`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edb {
#pragma pack(push, 1)
class TextUndoRecord {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    uint8_t unknown_0x0010[8];
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    uint8_t unknown_0x0020[40];
    int16_t field_0x0048;  // +0x48, 2 bytes, observed accesses
    int16_t field_0x004a;  // +0x4a, 2 bytes, observed accesses
    int32_t field_0x004c;  // +0x4c, 4 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~TextUndoRecord();  // slot 0
    // Constructors and destructor.
    TextUndoRecord(UNDO_ACTION a1, short a2, short a3);
    TextUndoRecord(edb::TextUndoRecord const& a1);
    TextUndoRecord();
    // Methods.
    unknown_return_t LogEditText(UNDO_ACTION a1, short a2, short a3, FinString const* a4, FinString const* a5);
    unknown_return_t LogEditText(edb::TextUndoRecord const& a1);
    unknown_return_t RedoEdit(edb::eDocRec& a1);
    unknown_return_t ReverseUndoTransaction();
    unknown_return_t UndoEdit(edb::eDocRec& a1);
    unknown_return_t cmpProc(FinStrictSmartPtr<edb::TextUndoRecord> const* a1, FinStrictSmartPtr<edb::TextUndoRecord> const* a2);
};
#pragma pack(pop)
}

static_assert(sizeof(edb::TextUndoRecord) == 80, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edb::TextUndoRecord, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(edb::TextUndoRecord, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(edb::TextUndoRecord, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(edb::TextUndoRecord, field_0x004a) == 0x4a, "");
static_assert(__builtin_offsetof(edb::TextUndoRecord, field_0x004c) == 0x4c, "");
#pragma clang diagnostic pop
```
