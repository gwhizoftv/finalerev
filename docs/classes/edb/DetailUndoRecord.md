# `edb::DetailUndoRecord`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 6, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 45 bytes | |
| Polymorphic | yes: vtable `0x1028e1930`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 7 in 2 file ranges | [175](../../source-files/175-edbUndo.CPP.md) (6), [72](../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 7 functions; 0 commented out with a reason | |
| Fields | 7 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 2 | read 2×6; read 8×2; write 8×2 | 4 | `int16_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0012` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0012` **slot** | observed accesses |
| `0x001a` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x001a` **slot** | observed accesses |
| `0x001c` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x001c` **slot** | observed accesses |
| `0x0024` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0024` **slot** | observed accesses |
| `0x002c` | 1 | read 1×6; write 1×1 | 3 | `uint8_t` **slot** | `field_0x002c` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `edb::DetailUndoRecord::~DetailUndoRecord()` | destructor | none | none | [72](../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce), [TinyXML](../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10031bc90` | `edb::DetailUndoRecord::finishCmpProc(FinStrictSmartPtr<edb::DetailUndoRecord> const*, FinStrictSmartPtr<edb::DetailUndoRecord> const*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031bebc` | `edb::DetailUndoRecord::logCmpProc(FinStrictSmartPtr<edb::DetailUndoRecord> const*, FinStrictSmartPtr<edb::DetailUndoRecord> const*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031bf28` | `edb::DetailUndoRecord::LogEditDetail(edb::DetailUndoRecord const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031c244` | `edb::DetailUndoRecord::LogEditDetail(UNDO_ACTION, edb::eDetailKey const&, bool, unsigned char const*, unsigned char const*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031c464` | `edb::DetailUndoRecord::UndoEdit(edb::eDocRec&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031c540` | `edb::DetailUndoRecord::RedoEdit(edb::eDocRec&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edb/DetailUndoRecord.h`.

<!-- header: edb/DetailUndoRecord.h -->
```cpp
// Draft header for `edb::DetailUndoRecord`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edb {
#pragma pack(push, 1)
class DetailUndoRecord {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses
    uint8_t unknown_0x000a[6];
    int16_t field_0x0010;  // +0x10, 2 bytes, observed accesses
    int64_t field_0x0012;  // +0x12, 8 bytes, observed accesses
    int16_t field_0x001a;  // +0x1a, 2 bytes, observed accesses
    int64_t field_0x001c;  // +0x1c, 8 bytes, observed accesses
    int64_t field_0x0024;  // +0x24, 8 bytes, observed accesses
    uint8_t field_0x002c;  // +0x2c, 1 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~DetailUndoRecord();  // slot 0
    // Methods.
    unknown_return_t LogEditDetail(UNDO_ACTION a1, edb::eDetailKey const& a2, bool a3, unsigned char const* a4, unsigned char const* a5);
    unknown_return_t LogEditDetail(edb::DetailUndoRecord const& a1);
    unknown_return_t RedoEdit(edb::eDocRec& a1);
    unknown_return_t UndoEdit(edb::eDocRec& a1);
    unknown_return_t finishCmpProc(FinStrictSmartPtr<edb::DetailUndoRecord> const* a1, FinStrictSmartPtr<edb::DetailUndoRecord> const* a2);
    unknown_return_t logCmpProc(FinStrictSmartPtr<edb::DetailUndoRecord> const* a1, FinStrictSmartPtr<edb::DetailUndoRecord> const* a2);
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edb::DetailUndoRecord, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(edb::DetailUndoRecord, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(edb::DetailUndoRecord, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(edb::DetailUndoRecord, field_0x001a) == 0x1a, "");
static_assert(__builtin_offsetof(edb::DetailUndoRecord, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(edb::DetailUndoRecord, field_0x0024) == 0x24, "");
static_assert(__builtin_offsetof(edb::DetailUndoRecord, field_0x002c) == 0x2c, "");
#pragma clang diagnostic pop
```
