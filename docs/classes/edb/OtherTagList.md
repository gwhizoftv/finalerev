# `edb::OtherTagList`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 14, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028dce68`, 8 slots in its first group | decoded vtable |
| Base classes | `FinVector<edb::OtherTagRecord>` (public, offset 0); `edb::eDatabaseObject` (public, offset 32) | typeinfo |
| Functions | 15 in 1 file range | [147](../../source-files/147-MarkupMaps.cpp.md) (15) |
| Declared in the header | 15 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `FinVector<edb::OtherTagRecord>::~FinVector()` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 1 | function `FinVector<edb::OtherTagRecord>::~FinVector()` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 2 | function `FinVector<edb::OtherTagRecord>::SetSize(int)` | [388](../../source-files/388-edbDocList.cpp.md) |
| 3 | function `edb::OtherTagList::GetObjectSize() const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 4 | function `edb::OtherTagList::GetObjectCount() const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 5 | function `edb::OtherTagList::GetRecordCount() const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 6 | function `edb::OtherTagList::GetObjectSlack() const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 7 | function `edb::OtherTagList::GetOtherRecMgrID(short) const` | [147](../../source-files/147-MarkupMaps.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10027fed4` | `edb::OtherTagList::GetRecordCount() const` | method | `unknown_return_t` **slot** | none | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028035c` | `edb::OtherTagList::NextOther(edb::OtherRec&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100280454` | `edb::OtherTagList::NextOtherKey(edb::eOtherKey&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028054c` | `edb::OtherTagList::PrevOther(edb::OtherRec&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100280658` | `edb::OtherTagList::GetNextOtherTag(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100280710` | `edb::OtherTagList::DeleteAllOtherRecords()` | method | `unknown_return_t` **slot** | none | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100280734` | `edb::OtherTagList::GetObjectSize() const` | method | `unknown_return_t` **slot** | none | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x1002807dc` | `edb::OtherTagList::GetObjectSlack() const` | method | `unknown_return_t` **slot** | none | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100280894` | `edb::OtherTagList::GetObjectCount() const` | method | `unknown_return_t` **slot** | none | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100280944` | `edb::OtherTagList::GetOtherRecMgr(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100280a14` | `edb::OtherTagList::GetOtherRecClassicMgr(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100280ad8` | `edb::OtherTagList::GetMeasSpecListMgr()` | method | `unknown_return_t` **slot** | none | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100280b84` | `edb::OtherTagList::GetOtherRecMgrName(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100280c48` | `edb::OtherTagList::GetOtherRecMgrID(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028f674` | `edb::OtherTagList::~OtherTagList()` | destructor | none | none | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edb/OtherTagList.h`.

<!-- header: edb/OtherTagList.h -->
```cpp
// Draft header for `edb::OtherTagList`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edb {
#pragma pack(push, 1)
class OtherTagList {
public:
    // Bases from typeinfo, not written here: FinVector<edb::OtherTagRecord> (public, offset 0); edb::eDatabaseObject (public, offset 32).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~OtherTagList();  // slot 0
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `FinVector<edb::OtherTagRecord>::SetSize(int)`
    virtual unknown_return_t GetObjectSize() const;  // slot 3
    virtual unknown_return_t GetObjectCount() const;  // slot 4
    virtual unknown_return_t GetRecordCount() const;  // slot 5
    virtual unknown_return_t GetObjectSlack() const;  // slot 6
    virtual unknown_return_t GetOtherRecMgrID(short a1) const;  // slot 7
    // Methods.
    unknown_return_t DeleteAllOtherRecords();
    unknown_return_t GetMeasSpecListMgr();
    unknown_return_t GetNextOtherTag(short a1) const;
    unknown_return_t GetOtherRecClassicMgr(short a1);
    unknown_return_t GetOtherRecMgr(short a1);
    unknown_return_t GetOtherRecMgrName(short a1) const;
    unknown_return_t NextOther(edb::OtherRec& a1) const;
    unknown_return_t NextOtherKey(edb::eOtherKey& a1) const;
    unknown_return_t PrevOther(edb::OtherRec& a1) const;
};
#pragma pack(pop)
}
```
