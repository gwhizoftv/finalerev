# `edb::OtherUndoRecordList`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 11, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028e1a18`, 8 slots in its first group | decoded vtable |
| Base classes | `FINLIST<FinStrictSmartPtr<edb::OtherUndoRecord>>` (public, offset 0); `edb::eDatabaseObject` (public, offset 24) | typeinfo |
| Functions | 12 in 1 file range | [175](../../source-files/175-edbUndo.CPP.md) (12) |
| Declared in the header | 12 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `FINLIST<FinStrictSmartPtr<edb::OtherUndoRecord>>::~FINLIST()` | [175](../../source-files/175-edbUndo.CPP.md) |
| 1 | function `FINLIST<FinStrictSmartPtr<edb::OtherUndoRecord>>::~FINLIST()` | [175](../../source-files/175-edbUndo.CPP.md) |
| 2 | function `FINLIST<FinStrictSmartPtr<edb::OtherUndoRecord>>::SetSize(int, bool)` | [175](../../source-files/175-edbUndo.CPP.md) |
| 3 | function `FINLIST<FinStrictSmartPtr<edb::DetailUndoRecord>>::SetSizeRaw(int)` | [175](../../source-files/175-edbUndo.CPP.md) |
| 4 | function `edb::OtherUndoRecordList::GetObjectSize() const` | [175](../../source-files/175-edbUndo.CPP.md) |
| 5 | function `edb::OtherUndoRecordList::GetObjectCount() const` | [175](../../source-files/175-edbUndo.CPP.md) |
| 6 | function `edb::OtherUndoRecordList::GetRecordCount() const` | [175](../../source-files/175-edbUndo.CPP.md) |
| 7 | function `edb::OtherUndoRecordList::GetObjectSlack() const` | [175](../../source-files/175-edbUndo.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10031934c` | `edb::OtherUndoRecordList::~OtherUndoRecordList()` | destructor | none | none | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100319668` | `edb::OtherUndoRecordList::EndEdit()` | method | `unknown_return_t` **slot** | none | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x1003199b0` | `edb::OtherUndoRecordList::UndoEdit(int, edb::eDocRec&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100319e14` | `edb::OtherUndoRecordList::RedoEdit(int, edb::eDocRec&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031a2f4` | `edb::OtherUndoRecordList::MergeUndoTransaction(edb::OtherUndoRecordList const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031a620` | `edb::OtherUndoRecordList::ReverseUndoTransaction()` | method | `unknown_return_t` **slot** | none | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031a93c` | `edb::OtherUndoRecordList::GetObjectSize() const` | method | `unknown_return_t` **slot** | none | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031a9fc` | `edb::OtherUndoRecordList::GetObjectCount() const` | method | `unknown_return_t` **slot** | none | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031aad4` | `edb::OtherUndoRecordList::GetObjectSlack() const` | method | `unknown_return_t` **slot** | none | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031ab68` | `edb::OtherUndoRecordList::GetRecordCount() const` | method | `unknown_return_t` **slot** | none | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031ad44` | `edb::OtherUndoRecordList::LogEditOther(edb::OtherUndoRecord const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031b070` | `edb::OtherUndoRecordList::LogEditOther(UNDO_ACTION, edb::eOtherKey const&, bool, int, unsigned char const*, unsigned char const*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edb/OtherUndoRecordList.h`.

<!-- header: edb/OtherUndoRecordList.h -->
```cpp
// Draft header for `edb::OtherUndoRecordList`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edb {
#pragma pack(push, 1)
class OtherUndoRecordList {
public:
    // Bases from typeinfo, not written here: FINLIST<FinStrictSmartPtr<edb::OtherUndoRecord>> (public, offset 0); edb::eDatabaseObject (public, offset 24).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~OtherUndoRecordList();  // slot 0
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `FINLIST<FinStrictSmartPtr<edb::OtherUndoRecord>>::SetSize(int, bool)`
    virtual unknown_return_t vslot_3();  // slot 3: code shared with `FINLIST<FinStrictSmartPtr<edb::DetailUndoRecord>>::SetSizeRaw(int)`
    virtual unknown_return_t GetObjectSize() const;  // slot 4
    virtual unknown_return_t GetObjectCount() const;  // slot 5
    virtual unknown_return_t GetRecordCount() const;  // slot 6
    virtual unknown_return_t GetObjectSlack() const;  // slot 7
    // Methods.
    unknown_return_t EndEdit();
    unknown_return_t LogEditOther(UNDO_ACTION a1, edb::eOtherKey const& a2, bool a3, int a4, unsigned char const* a5, unsigned char const* a6);
    unknown_return_t LogEditOther(edb::OtherUndoRecord const& a1);
    unknown_return_t MergeUndoTransaction(edb::OtherUndoRecordList const& a1);
    unknown_return_t RedoEdit(int a1, edb::eDocRec& a2);
    unknown_return_t ReverseUndoTransaction();
    unknown_return_t UndoEdit(int a1, edb::eDocRec& a2);
};
#pragma pack(pop)
}
```
