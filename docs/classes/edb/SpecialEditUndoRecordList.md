# `edb::SpecialEditUndoRecordList`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 8, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028e1990`, 7 slots in its first group | decoded vtable |
| Base classes | `FinVector<edb::SpecialEditUndoRecord>` (non-public, offset 0); `edb::eDatabaseObject` (non-public, offset 32) | typeinfo |
| Functions | 9 in 1 file range | [175](../../source-files/175-edbUndo.CPP.md) (9) |
| Declared in the header | 9 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `FinVector<edb::SpecialEditUndoRecord>::~FinVector()` | [175](../../source-files/175-edbUndo.CPP.md) |
| 1 | function `FinVector<edb::SpecialEditUndoRecord>::~FinVector()` | [175](../../source-files/175-edbUndo.CPP.md) |
| 2 | function `FinVector<edb::SpecialEditUndoRecord>::SetSize(int)` | [175](../../source-files/175-edbUndo.CPP.md) |
| 3 | function `edb::SpecialEditUndoRecordList::GetObjectSize() const` | [175](../../source-files/175-edbUndo.CPP.md) |
| 4 | function `edb::SpecialEditUndoRecordList::GetObjectCount() const` | [175](../../source-files/175-edbUndo.CPP.md) |
| 5 | function `edb::SpecialEditUndoRecordList::GetRecordCount() const` | [175](../../source-files/175-edbUndo.CPP.md) |
| 6 | function `edb::SpecialEditUndoRecordList::GetObjectSlack() const` | [175](../../source-files/175-edbUndo.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10031940c` | `edb::SpecialEditUndoRecordList::~SpecialEditUndoRecordList()` | destructor | none | none | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100319d70` | `edb::SpecialEditUndoRecordList::UndoEdit(int, edb::eDocRec&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031a23c` | `edb::SpecialEditUndoRecordList::RedoEdit(int, edb::eDocRec&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031a5ac` | `edb::SpecialEditUndoRecordList::MergeUndoTransaction(edb::SpecialEditUndoRecordList const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031a98c` | `edb::SpecialEditUndoRecordList::GetObjectSize() const` | method | `unknown_return_t` **slot** | none | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031aa2c` | `edb::SpecialEditUndoRecordList::GetObjectCount() const` | method | `unknown_return_t` **slot** | none | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031ab04` | `edb::SpecialEditUndoRecordList::GetObjectSlack() const` | method | `unknown_return_t` **slot** | none | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031ab88` | `edb::SpecialEditUndoRecordList::GetRecordCount() const` | method | `unknown_return_t` **slot** | none | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031e24c` | `edb::SpecialEditUndoRecordList::LogEditSpecial(edb::SpecialEditUndoRecord const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edb/SpecialEditUndoRecordList.h`.

<!-- header: edb/SpecialEditUndoRecordList.h -->
```cpp
// Draft header for `edb::SpecialEditUndoRecordList`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edb {
#pragma pack(push, 1)
class SpecialEditUndoRecordList {
public:
    // Bases from typeinfo, not written here: FinVector<edb::SpecialEditUndoRecord> (non-public, offset 0); edb::eDatabaseObject (non-public, offset 32).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~SpecialEditUndoRecordList();  // slot 0
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `FinVector<edb::SpecialEditUndoRecord>::SetSize(int)`
    virtual unknown_return_t GetObjectSize() const;  // slot 3
    virtual unknown_return_t GetObjectCount() const;  // slot 4
    virtual unknown_return_t GetRecordCount() const;  // slot 5
    virtual unknown_return_t GetObjectSlack() const;  // slot 6
    // Methods.
    unknown_return_t LogEditSpecial(edb::SpecialEditUndoRecord const& a1);
    unknown_return_t MergeUndoTransaction(edb::SpecialEditUndoRecordList const& a1);
    unknown_return_t RedoEdit(int a1, edb::eDocRec& a2);
    unknown_return_t UndoEdit(int a1, edb::eDocRec& a2);
};
#pragma pack(pop)
}
```
