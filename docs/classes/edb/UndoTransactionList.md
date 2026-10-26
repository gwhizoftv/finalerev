# `edb::UndoTransactionList`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 32, constructor 2, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028e1828`, 7 slots in its first group | decoded vtable |
| Base classes | `FinVector<edb::UndoTransaction>` (public, offset 0); `edb::eDatabaseObject` (public, offset 32) | typeinfo |
| Functions | 35 in 1 file range | [175](../../source-files/175-edbUndo.CPP.md) (35) |
| Declared in the header | 35 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `FinVector<edb::UndoTransaction>::~FinVector()` | [175](../../source-files/175-edbUndo.CPP.md) |
| 1 | function `FinVector<edb::UndoTransaction>::~FinVector()` | [175](../../source-files/175-edbUndo.CPP.md) |
| 2 | function `FinVector<edb::UndoTransaction>::SetSize(int)` | [175](../../source-files/175-edbUndo.CPP.md) |
| 3 | function `edb::UndoTransactionList::GetObjectSize() const` | [175](../../source-files/175-edbUndo.CPP.md) |
| 4 | function `edb::UndoTransactionList::GetObjectCount() const` | [175](../../source-files/175-edbUndo.CPP.md) |
| 5 | function `edb::UndoTransactionList::GetRecordCount() const` | [175](../../source-files/175-edbUndo.CPP.md) |
| 6 | function `edb::UndoTransactionList::GetObjectSlack() const` | [175](../../source-files/175-edbUndo.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100317034` | `edb::UndoTransactionList::UndoTransactionList()` | constructor | none | none | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100317050` | `edb::UndoTransactionList::UndoTransactionList(edb::UndoTransactionList const&)` | constructor | none | `a1` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x1003170a8` | `edb::UndoTransactionList::DeleteAllUndoRecords()` | method | `unknown_return_t` **slot** | none | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x1003170cc` | `edb::UndoTransactionList::StartEdit(int, ftool::FINTOOLID, edb::UndoData const*, unsigned short const*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x1003171e8` | `edb::UndoTransactionList::EndEdit(bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100317490` | `edb::UndoTransactionList::GetNewTransactionID()` | method | `unknown_return_t` **slot** | none | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x1003176ec` | `edb::UndoTransactionList::GetPrevTransactionID(unsigned int, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100317790` | `edb::UndoTransactionList::DuplicateUndoTransaction(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031781c` | `edb::UndoTransactionList::ReverseUndoTransaction(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100317864` | `edb::UndoTransactionList::MergeUndoTransactions(unsigned int, unsigned int, unsigned int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100317a04` | `edb::UndoTransactionList::DeleteUndoTransactions(unsigned int, unsigned int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100317b6c` | `edb::UndoTransactionList::CancelEdit(edb::eDocRec&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100317c38` | `edb::UndoTransactionList::UndoEdit(edb::eDocRec&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100317c98` | `edb::UndoTransactionList::GetTransactionOffset(unsigned int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100317cfc` | `edb::UndoTransactionList::LogEditOther(UNDO_ACTION, short, unsigned short, short, short, bool, int, unsigned char const*, unsigned char const*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100317d74` | `edb::UndoTransactionList::LogEditOther(UNDO_ACTION, edb::eOtherKey const&, bool, int, unsigned char const*, unsigned char const*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100317ee4` | `edb::UndoTransactionList::StartSystemUndo()` | method | `unknown_return_t` **slot** | none | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100317f40` | `edb::UndoTransactionList::LogEditDetail(UNDO_ACTION, short, unsigned short, unsigned short, short, short, bool, unsigned char const*, unsigned char const*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100317fb4` | `edb::UndoTransactionList::LogEditDetail(UNDO_ACTION, edb::eDetailKey const&, bool, unsigned char const*, unsigned char const*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100318110` | `edb::UndoTransactionList::LogEditEntry(UNDO_ACTION, int, edb::FinEntry const*, edb::FinEntry const*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100318218` | `edb::UndoTransactionList::LogEditText(UNDO_ACTION, short, short, FinString const*, FinString const*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100318330` | `edb::UndoTransactionList::LogEditGraphic(edb::GraphicUndoRecord const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100318414` | `edb::UndoTransactionList::LogEditPreset(edb::PresetUndoRecord const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x1003184f8` | `edb::UndoTransactionList::LogEditSpecial(edb::SpecialEditUndoRecord const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031868c` | `edb::UndoTransactionList::RedoEdit(edb::eDocRec&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x1003187e8` | `edb::UndoTransactionList::GetNextTransactionID(unsigned int, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x1003188c4` | `edb::UndoTransactionList::MergeUndoTransactions(unsigned int, unsigned int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100318b84` | `edb::UndoTransactionList::IsUndoTransactionEmpty(unsigned int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100318bdc` | `edb::UndoTransactionList::DeleteUndoTransaction(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100318dd4` | `edb::UndoTransactionList::GetUndoInfo(unsigned int, edb::DocUndoInfo&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100318e2c` | `edb::UndoTransactionList::GetObjectSize() const` | method | `unknown_return_t` **slot** | none | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100318ec8` | `edb::UndoTransactionList::GetObjectSlack() const` | method | `unknown_return_t` **slot** | none | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100318f80` | `edb::UndoTransactionList::GetObjectCount() const` | method | `unknown_return_t` **slot** | none | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031901c` | `edb::UndoTransactionList::GetRecordCount() const` | method | `unknown_return_t` **slot** | none | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031ec20` | `edb::UndoTransactionList::~UndoTransactionList()` | destructor | none | none | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edb/UndoTransactionList.h`.

<!-- header: edb/UndoTransactionList.h -->
```cpp
// Draft header for `edb::UndoTransactionList`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edb {
#pragma pack(push, 1)
class UndoTransactionList {
public:
    // Bases from typeinfo, not written here: FinVector<edb::UndoTransaction> (public, offset 0); edb::eDatabaseObject (public, offset 32).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~UndoTransactionList();  // slot 0
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `FinVector<edb::UndoTransaction>::SetSize(int)`
    virtual unknown_return_t GetObjectSize() const;  // slot 3
    virtual unknown_return_t GetObjectCount() const;  // slot 4
    virtual unknown_return_t GetRecordCount() const;  // slot 5
    virtual unknown_return_t GetObjectSlack() const;  // slot 6
    // Constructors and destructor.
    UndoTransactionList();
    UndoTransactionList(edb::UndoTransactionList const& a1);
    // Methods.
    unknown_return_t CancelEdit(edb::eDocRec& a1);
    unknown_return_t DeleteAllUndoRecords();
    unknown_return_t DeleteUndoTransaction(unsigned int a1);
    unknown_return_t DeleteUndoTransactions(unsigned int a1, unsigned int a2);
    unknown_return_t DuplicateUndoTransaction(unsigned int a1);
    unknown_return_t EndEdit(bool a1, bool a2);
    unknown_return_t GetNewTransactionID();
    unknown_return_t GetNextTransactionID(unsigned int a1, bool a2) const;
    unknown_return_t GetPrevTransactionID(unsigned int a1, bool a2) const;
    unknown_return_t GetTransactionOffset(unsigned int a1) const;
    unknown_return_t GetUndoInfo(unsigned int a1, edb::DocUndoInfo& a2) const;
    unknown_return_t IsUndoTransactionEmpty(unsigned int a1) const;
    unknown_return_t LogEditDetail(UNDO_ACTION a1, edb::eDetailKey const& a2, bool a3, unsigned char const* a4, unsigned char const* a5);
    unknown_return_t LogEditDetail(UNDO_ACTION a1, short a2, unsigned short a3, unsigned short a4, short a5, short a6, bool a7, unsigned char const* a8, unsigned char const* a9);
    unknown_return_t LogEditEntry(UNDO_ACTION a1, int a2, edb::FinEntry const* a3, edb::FinEntry const* a4);
    unknown_return_t LogEditGraphic(edb::GraphicUndoRecord const& a1);
    unknown_return_t LogEditOther(UNDO_ACTION a1, edb::eOtherKey const& a2, bool a3, int a4, unsigned char const* a5, unsigned char const* a6);
    unknown_return_t LogEditOther(UNDO_ACTION a1, short a2, unsigned short a3, short a4, short a5, bool a6, int a7, unsigned char const* a8, unsigned char const* a9);
    unknown_return_t LogEditPreset(edb::PresetUndoRecord const& a1);
    unknown_return_t LogEditSpecial(edb::SpecialEditUndoRecord const& a1);
    unknown_return_t LogEditText(UNDO_ACTION a1, short a2, short a3, FinString const* a4, FinString const* a5);
    unknown_return_t MergeUndoTransactions(unsigned int a1, unsigned int a2, int a3);
    unknown_return_t MergeUndoTransactions(unsigned int a1, unsigned int a2, unsigned int a3, int a4);
    unknown_return_t RedoEdit(edb::eDocRec& a1);
    unknown_return_t ReverseUndoTransaction(unsigned int a1);
    unknown_return_t StartEdit(int a1, ftool::FINTOOLID a2, edb::UndoData const* a3, unsigned short const* a4);
    unknown_return_t StartSystemUndo();
    unknown_return_t UndoEdit(edb::eDocRec& a1);
};
#pragma pack(pop)
}
```
