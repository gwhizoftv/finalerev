# `edb::OtherUndoRecord`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 7, destructor 3, constructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 96 bytes (allocation) | `operator new(96)` before its constructor |
| Polymorphic | yes: vtable `0x1028e1910`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 10 in 1 file range | [175](../../source-files/175-edbUndo.CPP.md) (10) |
| Declared in the header | 10 functions; 0 commented out with a reason | |
| Fields | 12 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | read 8×2; write 8×4 | 5 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×3; read 16×4; write 16×1 | 4 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | write 8×3 | 3 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 8 | read 8×1; write 8×4; write 16×1 | 4 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0030` | 8 | read 8×2; read 16×2 | 4 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0038` | 8 | write 8×2; write 16×1 | 2 | `int64_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0048` | 4 | write 4×3 | 3 | `int32_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x004c` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x004c` **slot** | observed accesses |
| `0x0054` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x0054` **slot** | observed accesses |
| `0x0058` | 4 | read 4×7; write 4×7 | 7 | `int32_t` **slot** | `field_0x0058` **slot** | observed accesses |
| `0x005c` | 1 | read 1×6; write 1×3 | 5 | `uint8_t` **slot** | `field_0x005c` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `edb::OtherUndoRecord::~OtherUndoRecord()` | [175](../../source-files/175-edbUndo.CPP.md) |
| 1 | function `edb::OtherUndoRecord::~OtherUndoRecord()` | [175](../../source-files/175-edbUndo.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10031acec` | `edb::OtherUndoRecord::finishCmpProc(FinStrictSmartPtr<edb::OtherUndoRecord> const*, FinStrictSmartPtr<edb::OtherUndoRecord> const*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031ae98` | `edb::OtherUndoRecord::logCmpProc(FinStrictSmartPtr<edb::OtherUndoRecord> const*, FinStrictSmartPtr<edb::OtherUndoRecord> const*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031aef4` | `edb::OtherUndoRecord::LogEditOther(edb::OtherUndoRecord const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031b27c` | `edb::OtherUndoRecord::LogEditOther(UNDO_ACTION, edb::eOtherKey const&, bool, int, unsigned char const*, unsigned char const*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031b560` | `edb::OtherUndoRecord::~OtherUndoRecord()` | destructor | none | none | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031b564` | `edb::OtherUndoRecord::UndoEdit(edb::eDocRec&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031b690` | `edb::OtherUndoRecord::RedoEdit(edb::eDocRec&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031b7b8` | `edb::OtherUndoRecord::ReverseUndoTransaction()` | method | `unknown_return_t` **slot** | none | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031b8e0` | `edb::OtherUndoRecord::OtherUndoRecord(edb::OtherUndoRecord const&)` | constructor | none | `a1` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031f7c4` | `edb::OtherUndoRecord::OtherUndoRecord()` | constructor | none | none | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edb/OtherUndoRecord.h`.

<!-- header: edb/OtherUndoRecord.h -->
```cpp
// Draft header for `edb::OtherUndoRecord`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edb {
#pragma pack(push, 1)
class OtherUndoRecord {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    int64_t field_0x0038;  // +0x38, 8 bytes, observed accesses
    uint8_t unknown_0x0040[8];
    int32_t field_0x0048;  // +0x48, 4 bytes, observed accesses
    int64_t field_0x004c;  // +0x4c, 8 bytes, observed accesses
    int16_t field_0x0054;  // +0x54, 2 bytes, observed accesses
    uint8_t unknown_0x0056[2];
    int32_t field_0x0058;  // +0x58, 4 bytes, observed accesses
    uint8_t field_0x005c;  // +0x5c, 1 bytes, observed accesses
    uint8_t unknown_0x005d[3];
    // Virtual functions in vtable slot order.
    virtual ~OtherUndoRecord();  // slot 0
    // Constructors and destructor.
    OtherUndoRecord(edb::OtherUndoRecord const& a1);
    OtherUndoRecord();
    // Methods.
    unknown_return_t LogEditOther(UNDO_ACTION a1, edb::eOtherKey const& a2, bool a3, int a4, unsigned char const* a5, unsigned char const* a6);
    unknown_return_t LogEditOther(edb::OtherUndoRecord const& a1);
    unknown_return_t RedoEdit(edb::eDocRec& a1);
    unknown_return_t ReverseUndoTransaction();
    unknown_return_t UndoEdit(edb::eDocRec& a1);
    unknown_return_t finishCmpProc(FinStrictSmartPtr<edb::OtherUndoRecord> const* a1, FinStrictSmartPtr<edb::OtherUndoRecord> const* a2);
    unknown_return_t logCmpProc(FinStrictSmartPtr<edb::OtherUndoRecord> const* a1, FinStrictSmartPtr<edb::OtherUndoRecord> const* a2);
};
#pragma pack(pop)
}

static_assert(sizeof(edb::OtherUndoRecord) == 96, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edb::OtherUndoRecord, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(edb::OtherUndoRecord, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(edb::OtherUndoRecord, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(edb::OtherUndoRecord, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(edb::OtherUndoRecord, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(edb::OtherUndoRecord, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(edb::OtherUndoRecord, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(edb::OtherUndoRecord, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(edb::OtherUndoRecord, field_0x004c) == 0x4c, "");
static_assert(__builtin_offsetof(edb::OtherUndoRecord, field_0x0054) == 0x54, "");
static_assert(__builtin_offsetof(edb::OtherUndoRecord, field_0x0058) == 0x58, "");
static_assert(__builtin_offsetof(edb::OtherUndoRecord, field_0x005c) == 0x5c, "");
#pragma clang diagnostic pop
```
