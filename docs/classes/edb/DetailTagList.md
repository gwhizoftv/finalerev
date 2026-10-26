# `edb::DetailTagList`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 12, constructor 2, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028eb4b8`, 7 slots in its first group | decoded vtable |
| Base classes | `FinVector<edb::DetailTagRecord>` (public, offset 0); `edb::eDatabaseObject` (public, offset 32) | typeinfo |
| Functions | 15 in 1 file range | [274](../../source-files/274-edbDetails.cpp.md) (15) |
| Declared in the header | 15 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `FinVector<edb::DetailTagRecord>::~FinVector()` | [274](../../source-files/274-edbDetails.cpp.md) |
| 1 | function `FinVector<edb::DetailTagRecord>::~FinVector()` | [274](../../source-files/274-edbDetails.cpp.md) |
| 2 | function `FinVector<edb::DetailTagRecord>::SetSize(int)` | [388](../../source-files/388-edbDocList.cpp.md) |
| 3 | function `edb::DetailTagList::GetObjectSize() const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 4 | function `edb::DetailTagList::GetObjectCount() const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 5 | function `edb::DetailTagList::GetRecordCount() const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 6 | function `edb::DetailTagList::GetObjectSlack() const` | [274](../../source-files/274-edbDetails.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1004903e8` | `edb::DetailTagList::GetRecordCount() const` | method | `unknown_return_t` **slot** | none | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100490484` | `edb::DetailTagList::DetailTagList()` | constructor | none | none | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x1004904a0` | `edb::DetailTagList::DetailTagList(edb::DetailTagList const&)` | constructor | none | `a1` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x1004904ec` | `edb::DetailTagList::NextDetail(edb::DetailRec&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x1004905ec` | `edb::DetailTagList::NextDetailKey(edb::eDetailKey&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x1004906ec` | `edb::DetailTagList::PrevDetail(edb::DetailRec&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x1004907e8` | `edb::DetailTagList::GetNextDetailTag(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x1004908c0` | `edb::DetailTagList::DeleteAllDetailRecords()` | method | `unknown_return_t` **slot** | none | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x1004908e4` | `edb::DetailTagList::GetObjectSize() const` | method | `unknown_return_t` **slot** | none | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049098c` | `edb::DetailTagList::GetObjectSlack() const` | method | `unknown_return_t` **slot** | none | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100490a48` | `edb::DetailTagList::GetObjectCount() const` | method | `unknown_return_t` **slot** | none | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100490af8` | `edb::DetailTagList::GetDetailRecMgr(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100490c70` | `edb::DetailTagList::GetDetailRecMgrName(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100490d78` | `edb::DetailTagList::GetDetailRecMgrID(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049f644` | `edb::DetailTagList::~DetailTagList()` | destructor | none | none | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edb/DetailTagList.h`.

<!-- header: edb/DetailTagList.h -->
```cpp
// Draft header for `edb::DetailTagList`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edb {
#pragma pack(push, 1)
class DetailTagList {
public:
    // Bases from typeinfo, not written here: FinVector<edb::DetailTagRecord> (public, offset 0); edb::eDatabaseObject (public, offset 32).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~DetailTagList();  // slot 0
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `FinVector<edb::DetailTagRecord>::SetSize(int)`
    virtual unknown_return_t GetObjectSize() const;  // slot 3
    virtual unknown_return_t GetObjectCount() const;  // slot 4
    virtual unknown_return_t GetRecordCount() const;  // slot 5
    virtual unknown_return_t GetObjectSlack() const;  // slot 6
    // Constructors and destructor.
    DetailTagList();
    DetailTagList(edb::DetailTagList const& a1);
    // Methods.
    unknown_return_t DeleteAllDetailRecords();
    unknown_return_t GetDetailRecMgr(short a1);
    unknown_return_t GetDetailRecMgrID(short a1) const;
    unknown_return_t GetDetailRecMgrName(short a1) const;
    unknown_return_t GetNextDetailTag(short a1) const;
    unknown_return_t NextDetail(edb::DetailRec& a1) const;
    unknown_return_t NextDetailKey(edb::eDetailKey& a1) const;
    unknown_return_t PrevDetail(edb::DetailRec& a1) const;
};
#pragma pack(pop)
}
```
