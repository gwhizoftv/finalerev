# `edb::GraphicUndoRecord`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, constructor 3 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 216 bytes (allocation) | `operator new(216)` before its constructor |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 6 in 1 file range | [175](../../source-files/175-edbUndo.CPP.md) (6) |
| Declared in the header | 6 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×2; write 2×2 | 4 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0004` | 4 | read 4×4; write 4×5 | 6 | `int32_t` **slot** | `field_0x0004` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10031cf84` | `edb::GraphicUndoRecord::LogEditGraphic(edb::GraphicUndoRecord const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031d0ec` | `edb::GraphicUndoRecord::UndoEdit(edb::eDocRec&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031d14c` | `edb::GraphicUndoRecord::RedoEdit(edb::eDocRec&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031d1ac` | `edb::GraphicUndoRecord::ReverseUndoTransaction()` | method | `unknown_return_t` **slot** | none | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031d248` | `edb::GraphicUndoRecord::GraphicUndoRecord(UNDO_ACTION, unsigned short, edb::GraphicRecord const*, edb::GraphicRecord const*)` | constructor | none | `a1`, `a2`, `a3`, `a4` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031d2e8` | `edb::GraphicUndoRecord::GraphicUndoRecord(edb::GraphicUndoRecord const&)` | constructor | none | `a1` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edb/GraphicUndoRecord.h`.

<!-- header: edb/GraphicUndoRecord.h -->
```cpp
// Draft header for `edb::GraphicUndoRecord`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edb {
#pragma pack(push, 1)
class GraphicUndoRecord {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    uint8_t unknown_0x0002[2];
    int32_t field_0x0004;  // +0x4, 4 bytes, observed accesses
    uint8_t unknown_0x0008[208];
    // Constructors and destructor.
    GraphicUndoRecord(UNDO_ACTION a1, unsigned short a2, edb::GraphicRecord const* a3, edb::GraphicRecord const* a4);
    GraphicUndoRecord(edb::GraphicUndoRecord const& a1);
    // Methods.
    unknown_return_t LogEditGraphic(edb::GraphicUndoRecord const& a1);
    unknown_return_t RedoEdit(edb::eDocRec& a1);
    unknown_return_t ReverseUndoTransaction();
    unknown_return_t UndoEdit(edb::eDocRec& a1);
};
#pragma pack(pop)
}

static_assert(sizeof(edb::GraphicUndoRecord) == 216, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edb::GraphicUndoRecord, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(edb::GraphicUndoRecord, field_0x0004) == 0x4, "");
#pragma clang diagnostic pop
```
