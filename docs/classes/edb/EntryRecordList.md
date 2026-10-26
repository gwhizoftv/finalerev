# `edb::EntryRecordList`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 18, constructor 2, destructor 2, operator 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028dc0b8`, 6 slots in its first group | decoded vtable |
| Base classes | `edb::eDatabaseObject` (public) | typeinfo |
| Functions | 21 in 1 file range | [144](../../source-files/144-edbEntries.cpp.md) (21) |
| Declared in the header | 21 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `edb::EntryRecordList::~EntryRecordList()` | [144](../../source-files/144-edbEntries.cpp.md) |
| 1 | function `edb::EntryRecordList::~EntryRecordList()` | [144](../../source-files/144-edbEntries.cpp.md) |
| 2 | function `edb::EntryRecordList::GetObjectSize() const` | [144](../../source-files/144-edbEntries.cpp.md) |
| 3 | function `edb::EntryRecordList::GetObjectCount() const` | [144](../../source-files/144-edbEntries.cpp.md) |
| 4 | function `edb::EntryRecordList::GetRecordCount() const` | [144](../../source-files/144-edbEntries.cpp.md) |
| 5 | function `edb::EntryRecordList::GetObjectSlack() const` | [144](../../source-files/144-edbEntries.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10026e558` | `edb::EntryRecordList::EntryRecordList(edb::EntryRecordList const&)` | constructor | none | `a1` **slots** | [144](../../source-files/144-edbEntries.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:144` |
| `0x10026e6e0` | `edb::EntryRecordList::operator=(edb::EntryRecordList const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [144](../../source-files/144-edbEntries.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:144` |
| `0x10026e72c` | `edb::EntryRecordList::GetNewEntryNumber() const` | method | `unknown_return_t` **slot** | none | [144](../../source-files/144-edbEntries.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:144` |
| `0x10026e790` | `edb::EntryRecordList::CreateEntryEmpty(edb::UndoTransactionList&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [144](../../source-files/144-edbEntries.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:144` |
| `0x10026e834` | `edb::EntryRecordList::CreateEntryIfNeeded(int, edb::UndoTransactionList&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [144](../../source-files/144-edbEntries.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:144` |
| `0x10026e884` | `edb::EntryRecordList::CreateEntry(HENTRY&, edb::UndoTransactionList&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [144](../../source-files/144-edbEntries.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:144` |
| `0x10026ea2c` | `edb::EntryRecordList::CreateEntry(int, edb::FinEntry const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [144](../../source-files/144-edbEntries.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:144` |
| `0x10026ea84` | `edb::EntryRecordList::DeleteEntry(int, edb::UndoTransactionList&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [144](../../source-files/144-edbEntries.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:144` |
| `0x10026eba0` | `edb::EntryRecordList::DeleteEntry(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [144](../../source-files/144-edbEntries.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:144` |
| `0x10026ec04` | `edb::EntryRecordList::GetNextEntryNumber(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [144](../../source-files/144-edbEntries.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:144` |
| `0x10026ecbc` | `edb::EntryRecordList::LoadEntry(int, edb::FinEntry&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [144](../../source-files/144-edbEntries.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:144` |
| `0x10026ed1c` | `edb::EntryRecordList::LoadEntry(int, HENTRY&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [144](../../source-files/144-edbEntries.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:144` |
| `0x10026ee68` | `edb::EntryRecordList::SaveEntry(HENTRY const&, edb::UndoTransactionList&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [144](../../source-files/144-edbEntries.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:144` |
| `0x10026ef4c` | `edb::EntryRecordList::SaveEntry(int, edb::FinEntry const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [144](../../source-files/144-edbEntries.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:144` |
| `0x10026efa4` | `edb::EntryRecordList::DeleteAllEntryRecords()` | method | `unknown_return_t` **slot** | none | [144](../../source-files/144-edbEntries.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:144` |
| `0x10026efd8` | `edb::EntryRecordList::GetObjectSize() const` | method | `unknown_return_t` **slot** | none | [144](../../source-files/144-edbEntries.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:144` |
| `0x10026f000` | `edb::EntryRecordList::GetObjectCount() const` | method | `unknown_return_t` **slot** | none | [144](../../source-files/144-edbEntries.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:144` |
| `0x10026f020` | `edb::EntryRecordList::GetObjectSlack() const` | method | `unknown_return_t` **slot** | none | [144](../../source-files/144-edbEntries.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:144` |
| `0x10026f028` | `edb::EntryRecordList::GetRecordCount() const` | method | `unknown_return_t` **slot** | none | [144](../../source-files/144-edbEntries.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:144` |
| `0x10026f030` | `edb::EntryRecordList::GetPrevEntryNumber(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [144](../../source-files/144-edbEntries.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:144` |
| `0x10026f114` | `edb::EntryRecordList::~EntryRecordList()` | destructor | none | none | [144](../../source-files/144-edbEntries.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:144` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edb/EntryRecordList.h`.

<!-- header: edb/EntryRecordList.h -->
```cpp
// Draft header for `edb::EntryRecordList`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edb {
#pragma pack(push, 1)
class EntryRecordList {
public:
    // Bases from typeinfo, not written here: edb::eDatabaseObject (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~EntryRecordList();  // slot 0
    virtual unknown_return_t GetObjectSize() const;  // slot 2
    virtual unknown_return_t GetObjectCount() const;  // slot 3
    virtual unknown_return_t GetRecordCount() const;  // slot 4
    virtual unknown_return_t GetObjectSlack() const;  // slot 5
    // Constructors and destructor.
    EntryRecordList(edb::EntryRecordList const& a1);
    // Methods.
    unknown_return_t CreateEntry(HENTRY& a1, edb::UndoTransactionList& a2);
    unknown_return_t CreateEntry(int a1, edb::FinEntry const& a2);
    unknown_return_t CreateEntryEmpty(edb::UndoTransactionList& a1);
    unknown_return_t CreateEntryIfNeeded(int a1, edb::UndoTransactionList& a2);
    unknown_return_t DeleteAllEntryRecords();
    unknown_return_t DeleteEntry(int a1);
    unknown_return_t DeleteEntry(int a1, edb::UndoTransactionList& a2);
    unknown_return_t GetNewEntryNumber() const;
    unknown_return_t GetNextEntryNumber(int a1) const;
    unknown_return_t GetPrevEntryNumber(int a1) const;
    unknown_return_t LoadEntry(int a1, HENTRY& a2) const;
    unknown_return_t LoadEntry(int a1, edb::FinEntry& a2) const;
    unknown_return_t SaveEntry(HENTRY const& a1, edb::UndoTransactionList& a2);
    unknown_return_t SaveEntry(int a1, edb::FinEntry const& a2);
    unknown_return_t operator=(edb::EntryRecordList const& a1);
};
#pragma pack(pop)
}
```
