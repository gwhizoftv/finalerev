# `edb::EntryUndoRecordList`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 11, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028e1bd8`, 8 slots in its first group | decoded vtable |
| Base classes | `FINLIST<FinStrictSmartPtr<edb::EntryUndoRecord>>` (public, offset 0); `edb::eDatabaseObject` (public, offset 24) | typeinfo |
| Functions | 12 in 1 file range | [175](../../source-files/175-edbUndo.CPP.md) (12) |
| Declared in the header | 12 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `FINLIST<FinStrictSmartPtr<edb::EntryUndoRecord>>::~FINLIST()` | [175](../../source-files/175-edbUndo.CPP.md) |
| 1 | function `FINLIST<FinStrictSmartPtr<edb::EntryUndoRecord>>::~FINLIST()` | [175](../../source-files/175-edbUndo.CPP.md) |
| 2 | function `FINLIST<FinStrictSmartPtr<edb::EntryUndoRecord>>::SetSize(int, bool)` | [175](../../source-files/175-edbUndo.CPP.md) |
| 3 | function `FINLIST<FinStrictSmartPtr<edb::DetailUndoRecord>>::SetSizeRaw(int)` | [175](../../source-files/175-edbUndo.CPP.md) |
| 4 | function `edb::EntryUndoRecordList::GetObjectSize() const` | [175](../../source-files/175-edbUndo.CPP.md) |
| 5 | function `edb::EntryUndoRecordList::GetObjectCount() const` | [175](../../source-files/175-edbUndo.CPP.md) |
| 6 | function `edb::EntryUndoRecordList::GetRecordCount() const` | [175](../../source-files/175-edbUndo.CPP.md) |
| 7 | function `edb::EntryUndoRecordList::GetObjectSlack() const` | [175](../../source-files/175-edbUndo.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100319344` | `edb::EntryUndoRecordList::~EntryUndoRecordList()` | destructor | none | none | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x1003197a8` | `edb::EntryUndoRecordList::EndEdit()` | method | `unknown_return_t` **slot** | none | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100319ae0` | `edb::EntryUndoRecordList::UndoEdit(int, edb::eDocRec&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100319f6c` | `edb::EntryUndoRecordList::RedoEdit(int, edb::eDocRec&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031a40c` | `edb::EntryUndoRecordList::MergeUndoTransaction(edb::EntryUndoRecordList const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031a750` | `edb::EntryUndoRecordList::ReverseUndoTransaction()` | method | `unknown_return_t` **slot** | none | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031a964` | `edb::EntryUndoRecordList::GetObjectSize() const` | method | `unknown_return_t` **slot** | none | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031aa14` | `edb::EntryUndoRecordList::GetObjectCount() const` | method | `unknown_return_t` **slot** | none | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031aaec` | `edb::EntryUndoRecordList::GetObjectSlack() const` | method | `unknown_return_t` **slot** | none | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031ab78` | `edb::EntryUndoRecordList::GetRecordCount() const` | method | `unknown_return_t` **slot** | none | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031c650` | `edb::EntryUndoRecordList::LogEditEntry(edb::EntryUndoRecord const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031c890` | `edb::EntryUndoRecordList::LogEditEntry(UNDO_ACTION, int, edb::FinEntry const*, edb::FinEntry const*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edb/EntryUndoRecordList.h`.

<!-- header: edb/EntryUndoRecordList.h -->
```cpp
// Draft header for `edb::EntryUndoRecordList`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edb {
#pragma pack(push, 1)
class EntryUndoRecordList {
public:
    // Bases from typeinfo, not written here: FINLIST<FinStrictSmartPtr<edb::EntryUndoRecord>> (public, offset 0); edb::eDatabaseObject (public, offset 24).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~EntryUndoRecordList();  // slot 0
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `FINLIST<FinStrictSmartPtr<edb::EntryUndoRecord>>::SetSize(int, bool)`
    virtual unknown_return_t vslot_3();  // slot 3: code shared with `FINLIST<FinStrictSmartPtr<edb::DetailUndoRecord>>::SetSizeRaw(int)`
    virtual unknown_return_t GetObjectSize() const;  // slot 4
    virtual unknown_return_t GetObjectCount() const;  // slot 5
    virtual unknown_return_t GetRecordCount() const;  // slot 6
    virtual unknown_return_t GetObjectSlack() const;  // slot 7
    // Methods.
    unknown_return_t EndEdit();
    unknown_return_t LogEditEntry(UNDO_ACTION a1, int a2, edb::FinEntry const* a3, edb::FinEntry const* a4);
    unknown_return_t LogEditEntry(edb::EntryUndoRecord const& a1);
    unknown_return_t MergeUndoTransaction(edb::EntryUndoRecordList const& a1);
    unknown_return_t RedoEdit(int a1, edb::eDocRec& a2);
    unknown_return_t ReverseUndoTransaction();
    unknown_return_t UndoEdit(int a1, edb::eDocRec& a2);
};
#pragma pack(pop)
}
```
