# `edb::DetailPartialSharedList`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 32, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028eb928`, 7 slots in its first group | decoded vtable |
| Base classes | `FinVector<edb::DetailPartialSharedPair>` (public, offset 0); `edb::eDatabaseObject` (public, offset 32) | typeinfo |
| Functions | 33 in 1 file range | [274](../../source-files/274-edbDetails.cpp.md) (33) |
| Declared in the header | 32 functions; 1 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `FinVector<edb::DetailPartialSharedPair>::~FinVector()` | [274](../../source-files/274-edbDetails.cpp.md) |
| 1 | function `FinVector<edb::DetailPartialSharedPair>::~FinVector()` | [274](../../source-files/274-edbDetails.cpp.md) |
| 2 | function `FinVector<edb::DetailPartialSharedPair>::SetSize(int)` | [274](../../source-files/274-edbDetails.cpp.md) |
| 3 | function `edb::DetailPartialSharedList::GetObjectSize() const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 4 | function `edb::DetailPartialSharedList::GetObjectCount() const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 5 | function `edb::DetailPartialSharedList::GetRecordCount() const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 6 | function `edb::DetailPartialSharedList::GetObjectSlack() const` | [274](../../source-files/274-edbDetails.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1004986ec` | `edb::DetailPartialSharedList::LoadDetail(short, short, edb::DETAIL_RECORD*, short*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100498808` | `edb::DetailPartialSharedList::LoadDetailMask(short, short, edb::DETAIL_RECORD*, short*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100498868` | `edb::DetailPartialSharedList::LoadDetailMultiple(short, short, short, edb::DETAIL_RECORD*, short*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x1004989c8` | `edb::DetailPartialSharedList::LoadDetailMaskMultiple(short, short, short, edb::DETAIL_RECORD*, short*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100498a2c` | `edb::DetailPartialSharedList::LoadDetailList(short, FinVector<DETAILBLOCK>&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100498bb4` | `edb::DetailPartialSharedList::LoadDetailList(short, edb::DetailInciList&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100498d30` | `edb::DetailPartialSharedList::SaveDetail(edb::eDetailKey const&, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100498fc0` | `edb::DetailPartialSharedList::SaveDetailMask(edb::eDetailKey const&, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049906c` | `edb::DetailPartialSharedList::SaveDetailMultiple(edb::eDetailKey const&, short, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100499384` | `edb::DetailPartialSharedList::SaveDetailMaskMultiple(edb::eDetailKey const&, short, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100499444` | `edb::DetailPartialSharedList::CreateDetail(edb::eDetailKey const&, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049962c` | `edb::DetailPartialSharedList::CreateDetailMultiple(edb::eDetailKey const&, short, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x1004996f8` | `edb::DetailPartialSharedList::DeleteDetail(edb::eDetailKey const&, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x1004997e4` | `edb::DetailPartialSharedList::DeleteDetailMultiple(edb::eDetailKey const&, short, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x1004998e4` | `edb::DetailPartialSharedList::UndoSystem_CreateDetail(edb::eDetailKey const&, bool, DETAILBLOCK const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x1004999a8` | `edb::DetailPartialSharedList::UndoSystem_SaveDetail(edb::eDetailKey const&, bool, DETAILBLOCK const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100499a68` | `edb::DetailPartialSharedList::UndoSystem_DeleteDetail(edb::eDetailKey const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100499ad0` | `edb::DetailPartialSharedList::NextDetailPre2007(edb::DetailRecPre2007&, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100499b08` | `edb::DetailPartialSharedList::NextDetail(edb::DetailRec&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100499bb8` | `edb::DetailPartialSharedList::NextDetailKey(edb::eDetailKey&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100499c20` | `edb::DetailPartialSharedList::PrevDetail(edb::DetailRec&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100499d18` | `edb::DetailPartialSharedList::LoadDetailRec(edb::DetailRec&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100499dac` | `edb::DetailPartialSharedList::SweepDetails(edb::eDetailKey&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100499e24` | `edb::DetailPartialSharedList::SweepDetailsBack(edb::eDetailKey&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100499e8c` | `edb::DetailPartialSharedList::GetDataPtr(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100499efc` | `edb::DetailPartialSharedList::GetObjectSize() const` | method | `unknown_return_t` **slot** | none | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100499f84` | `edb::DetailPartialSharedList::GetObjectSlack() const` | method | `unknown_return_t` **slot** | none | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049a020` | `edb::DetailPartialSharedList::GetObjectCount() const` | method | `unknown_return_t` **slot** | none | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049a0d0` | `edb::DetailPartialSharedList::GetRecordCount() const` | method | `unknown_return_t` **slot** | none | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049a17c` | `edb::DetailPartialSharedList::GetLinkState(short, short, GET_LINK_STATE, edb::DETAIL_RECORD const*, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049a3cc` | `edb::DetailPartialSharedList::GetLinkStateMultiple(short, short, short, edb::DETAIL_RECORD const*, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049a46c` | `edb::DetailPartialSharedList::SetLinkState(edb::eDetailKey const&, edb::DETAIL_RECORD const*, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049adbc` | `edb::DetailPartialSharedList::~DetailPartialSharedList()` | destructor | none | none | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edb/DetailPartialSharedList.h`.

<!-- header: edb/DetailPartialSharedList.h -->
```cpp
// Draft header for `edb::DetailPartialSharedList`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edb {
#pragma pack(push, 1)
class DetailPartialSharedList {
public:
    // Bases from typeinfo, not written here: FinVector<edb::DetailPartialSharedPair> (public, offset 0); edb::eDatabaseObject (public, offset 32).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~DetailPartialSharedList();  // slot 0
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `FinVector<edb::DetailPartialSharedPair>::SetSize(int)`
    virtual unknown_return_t GetObjectSize() const;  // slot 3
    virtual unknown_return_t GetObjectCount() const;  // slot 4
    virtual unknown_return_t GetRecordCount() const;  // slot 5
    virtual unknown_return_t GetObjectSlack() const;  // slot 6
    // Methods.
    unknown_return_t CreateDetail(edb::eDetailKey const& a1, edb::DETAIL_RECORD const* a2, edb::UndoTransactionList* a3);
    unknown_return_t CreateDetailMultiple(edb::eDetailKey const& a1, short a2, edb::DETAIL_RECORD const* a3, edb::UndoTransactionList* a4);
    unknown_return_t DeleteDetail(edb::eDetailKey const& a1, edb::UndoTransactionList* a2);
    unknown_return_t DeleteDetailMultiple(edb::eDetailKey const& a1, short a2, edb::UndoTransactionList* a3);
    unknown_return_t GetDataPtr(short a1, short a2) const;
    unknown_return_t GetLinkState(short a1, short a2, GET_LINK_STATE a3, edb::DETAIL_RECORD const* a4, short a5) const;
    unknown_return_t GetLinkStateMultiple(short a1, short a2, short a3, edb::DETAIL_RECORD const* a4, short a5) const;
    unknown_return_t LoadDetail(short a1, short a2, edb::DETAIL_RECORD* a3, short* a4) const;
    // edb::DetailPartialSharedList::LoadDetailList(short, FinVector<DETAILBLOCK>&) const: not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t LoadDetailList(short a1, edb::DetailInciList& a2) const;
    unknown_return_t LoadDetailMask(short a1, short a2, edb::DETAIL_RECORD* a3, short* a4) const;
    unknown_return_t LoadDetailMaskMultiple(short a1, short a2, short a3, edb::DETAIL_RECORD* a4, short* a5) const;
    unknown_return_t LoadDetailMultiple(short a1, short a2, short a3, edb::DETAIL_RECORD* a4, short* a5) const;
    unknown_return_t LoadDetailRec(edb::DetailRec& a1);
    unknown_return_t NextDetail(edb::DetailRec& a1) const;
    unknown_return_t NextDetailKey(edb::eDetailKey& a1) const;
    unknown_return_t NextDetailPre2007(edb::DetailRecPre2007& a1, short a2) const;
    unknown_return_t PrevDetail(edb::DetailRec& a1) const;
    unknown_return_t SaveDetail(edb::eDetailKey const& a1, edb::DETAIL_RECORD const* a2, edb::UndoTransactionList* a3);
    unknown_return_t SaveDetailMask(edb::eDetailKey const& a1, edb::DETAIL_RECORD const* a2, edb::UndoTransactionList* a3);
    unknown_return_t SaveDetailMaskMultiple(edb::eDetailKey const& a1, short a2, edb::DETAIL_RECORD const* a3, edb::UndoTransactionList* a4);
    unknown_return_t SaveDetailMultiple(edb::eDetailKey const& a1, short a2, edb::DETAIL_RECORD const* a3, edb::UndoTransactionList* a4);
    unknown_return_t SetLinkState(edb::eDetailKey const& a1, edb::DETAIL_RECORD const* a2, edb::DETAIL_RECORD const* a3, edb::UndoTransactionList* a4);
    unknown_return_t SweepDetails(edb::eDetailKey& a1) const;
    unknown_return_t SweepDetailsBack(edb::eDetailKey& a1) const;
    unknown_return_t UndoSystem_CreateDetail(edb::eDetailKey const& a1, bool a2, DETAILBLOCK const& a3);
    unknown_return_t UndoSystem_DeleteDetail(edb::eDetailKey const& a1, bool a2);
    unknown_return_t UndoSystem_SaveDetail(edb::eDetailKey const& a1, bool a2, DETAILBLOCK const& a3);
};
#pragma pack(pop)
}
```
