# `edb::GraphicUndoRecordPtr`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 2, destructor 1, operator 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 8 bytes (exact) | `std::vector<edb::GraphicUndoRecordPtr>` holds `SIZE_MAX / 8` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 4 in 1 file range | [175](../../source-files/175-edbUndo.CPP.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×2; write 8×6 | 4 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10031f17c` | `edb::GraphicUndoRecordPtr::GraphicUndoRecordPtr(edb::GraphicUndoRecordPtr const&)` | constructor | none | `a1` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100320904` | `edb::GraphicUndoRecordPtr::GraphicUndoRecordPtr(edb::GraphicUndoRecord const&)` | constructor | none | `a1` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100320960` | `edb::GraphicUndoRecordPtr::~GraphicUndoRecordPtr()` | destructor | none | none | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100321c2c` | `edb::GraphicUndoRecordPtr::operator=(edb::GraphicUndoRecordPtr const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edb/GraphicUndoRecordPtr.h`.

<!-- header: edb/GraphicUndoRecordPtr.h -->
```cpp
// Draft header for `edb::GraphicUndoRecordPtr`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edb {
#pragma pack(push, 1)
class GraphicUndoRecordPtr {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    // Constructors and destructor.
    GraphicUndoRecordPtr(edb::GraphicUndoRecordPtr const& a1);
    GraphicUndoRecordPtr(edb::GraphicUndoRecord const& a1);
    ~GraphicUndoRecordPtr();
    // Methods.
    unknown_return_t operator=(edb::GraphicUndoRecordPtr const& a1);
};
#pragma pack(pop)
}

static_assert(sizeof(edb::GraphicUndoRecordPtr) == 8, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edb::GraphicUndoRecordPtr, field_0x0000) == 0x0, "");
#pragma clang diagnostic pop
```
