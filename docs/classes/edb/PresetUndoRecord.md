# `edb::PresetUndoRecord`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, constructor 3 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 232 bytes (allocation) | `operator new(232)` before its constructor |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 6 in 1 file range | [175](../../source-files/175-edbUndo.CPP.md) (6) |
| Declared in the header | 6 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×2; write 2×2 | 4 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0004` | 4 | read 4×4; write 4×5 | 6 | `int32_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0070` | 1 | write 1×2 | 2 | `uint8_t` **slot** | `field_0x0070` **slot** | observed accesses |
| `0x00e0` | 1 | write 1×2 | 2 | `uint8_t` **slot** | `field_0x00e0` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10031d4f0` | `edb::PresetUndoRecord::LogEditPreset(edb::PresetUndoRecord const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031d658` | `edb::PresetUndoRecord::UndoEdit(edb::eDocRec&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031d6b8` | `edb::PresetUndoRecord::RedoEdit(edb::eDocRec&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031d718` | `edb::PresetUndoRecord::ReverseUndoTransaction()` | method | `unknown_return_t` **slot** | none | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031d7b8` | `edb::PresetUndoRecord::PresetUndoRecord(UNDO_ACTION, unsigned short, edb::PresetRecord const*, edb::PresetRecord const*)` | constructor | none | `a1`, `a2`, `a3`, `a4` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031d860` | `edb::PresetUndoRecord::PresetUndoRecord(edb::PresetUndoRecord const&)` | constructor | none | `a1` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edb/PresetUndoRecord.h`.

<!-- header: edb/PresetUndoRecord.h -->
```cpp
// Draft header for `edb::PresetUndoRecord`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edb {
#pragma pack(push, 1)
class PresetUndoRecord {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    uint8_t unknown_0x0002[2];
    int32_t field_0x0004;  // +0x4, 4 bytes, observed accesses
    uint8_t unknown_0x0008[104];
    uint8_t field_0x0070;  // +0x70, 1 bytes, observed accesses
    uint8_t unknown_0x0071[111];
    uint8_t field_0x00e0;  // +0xe0, 1 bytes, observed accesses
    uint8_t unknown_0x00e1[7];
    // Constructors and destructor.
    PresetUndoRecord(UNDO_ACTION a1, unsigned short a2, edb::PresetRecord const* a3, edb::PresetRecord const* a4);
    PresetUndoRecord(edb::PresetUndoRecord const& a1);
    // Methods.
    unknown_return_t LogEditPreset(edb::PresetUndoRecord const& a1);
    unknown_return_t RedoEdit(edb::eDocRec& a1);
    unknown_return_t ReverseUndoTransaction();
    unknown_return_t UndoEdit(edb::eDocRec& a1);
};
#pragma pack(pop)
}

static_assert(sizeof(edb::PresetUndoRecord) == 232, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edb::PresetUndoRecord, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(edb::PresetUndoRecord, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(edb::PresetUndoRecord, field_0x0070) == 0x70, "");
static_assert(__builtin_offsetof(edb::PresetUndoRecord, field_0x00e0) == 0xe0, "");
#pragma clang diagnostic pop
```
