# `edb::DetailUnsharedList`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 26, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028eb8a0`, 7 slots in its first group | decoded vtable |
| Base classes | `FinVector<edb::DetailInciList>` (public, offset 0); `edb::eDatabaseObject` (public, offset 32) | typeinfo |
| Functions | 27 in 1 file range | [274](../../source-files/274-edbDetails.cpp.md) (27) |
| Declared in the header | 25 functions; 2 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `FinVector<edb::DetailInciList>::~FinVector()` | [274](../../source-files/274-edbDetails.cpp.md) |
| 1 | function `FinVector<edb::DetailInciList>::~FinVector()` | [274](../../source-files/274-edbDetails.cpp.md) |
| 2 | function `FinVector<edb::DetailInciList>::SetSize(int)` | [274](../../source-files/274-edbDetails.cpp.md) |
| 3 | function `edb::DetailUnsharedList::GetObjectSize() const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 4 | function `edb::DetailUnsharedList::GetObjectCount() const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 5 | function `edb::DetailUnsharedList::GetRecordCount() const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 6 | function `edb::DetailUnsharedList::GetObjectSlack() const` | [274](../../source-files/274-edbDetails.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100494e44` | `edb::DetailUnsharedList::LoadDetail(short, short, edb::DETAIL_RECORD*, short*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100494f3c` | `edb::DetailUnsharedList::LoadDetailMultiple(short, short, short, edb::DETAIL_RECORD*, short*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100495028` | `edb::DetailUnsharedList::LoadDetailList(short, FinVector<DETAILBLOCK>&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100495104` | `edb::DetailUnsharedList::LoadDetailList(short, edb::DetailInciList&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x1004952bc` | `edb::DetailUnsharedList::~DetailUnsharedList()` | destructor | none | none | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x1004952f0` | `edb::DetailUnsharedList::SaveDetail(edb::eDetailKey const&, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049550c` | `edb::DetailUnsharedList::SaveDetailMultiple(edb::eDetailKey const&, short, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049572c` | `edb::DetailUnsharedList::SaveDetailList(edb::eDetailKey const&, FinVector<DETAILBLOCK> const&, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100495958` | `edb::DetailUnsharedList::SaveDetailList(edb::eDetailKey const&, edb::DetailInciList const&, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100495bb0` | `edb::DetailUnsharedList::CountDetailIncis(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100495c24` | `edb::DetailUnsharedList::CreateDetail(edb::eDetailKey const&, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100495e68` | `edb::DetailUnsharedList::CreateDetailMultiple(edb::eDetailKey const&, short, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100495fe4` | `edb::DetailUnsharedList::DeleteDetail(edb::eDetailKey const&, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x1004960f8` | `edb::DetailUnsharedList::DeleteDetailMultiple(edb::eDetailKey const&, short, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x1004961f4` | `edb::DetailUnsharedList::ExistDetail(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100496358` | `edb::DetailUnsharedList::NextDetailPre2007(edb::DetailRecPre2007&, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x1004964e4` | `edb::DetailUnsharedList::NextDetail(edb::DetailRec&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x1004966c0` | `edb::DetailUnsharedList::NextDetailKey(edb::eDetailKey&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100496890` | `edb::DetailUnsharedList::PrevDetail(edb::DetailRec&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x1004969c4` | `edb::DetailUnsharedList::LoadDetailRec(edb::DetailRec&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100497998` | `edb::DetailUnsharedList::SweepDetails(edb::eDetailKey&, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100497c8c` | `edb::DetailUnsharedList::SweepDetailsBack(edb::eDetailKey&, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100498148` | `edb::DetailUnsharedList::GetDataPtr(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100498268` | `edb::DetailUnsharedList::GetObjectSize() const` | method | `unknown_return_t` **slot** | none | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x1004983a8` | `edb::DetailUnsharedList::GetObjectSlack() const` | method | `unknown_return_t` **slot** | none | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x1004984ec` | `edb::DetailUnsharedList::GetObjectCount() const` | method | `unknown_return_t` **slot** | none | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049862c` | `edb::DetailUnsharedList::GetRecordCount() const` | method | `unknown_return_t` **slot** | none | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edb/DetailUnsharedList.h`.

<!-- header: edb/DetailUnsharedList.h -->
```cpp
// Draft header for `edb::DetailUnsharedList`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edb {
#pragma pack(push, 1)
class DetailUnsharedList {
public:
    // Bases from typeinfo, not written here: FinVector<edb::DetailInciList> (public, offset 0); edb::eDatabaseObject (public, offset 32).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~DetailUnsharedList();  // slot 0
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `FinVector<edb::DetailInciList>::SetSize(int)`
    virtual unknown_return_t GetObjectSize() const;  // slot 3
    virtual unknown_return_t GetObjectCount() const;  // slot 4
    virtual unknown_return_t GetRecordCount() const;  // slot 5
    virtual unknown_return_t GetObjectSlack() const;  // slot 6
    // Methods.
    unknown_return_t CountDetailIncis(short a1) const;
    unknown_return_t CreateDetail(edb::eDetailKey const& a1, edb::DETAIL_RECORD const* a2, edb::UndoTransactionList* a3);
    unknown_return_t CreateDetailMultiple(edb::eDetailKey const& a1, short a2, edb::DETAIL_RECORD const* a3, edb::UndoTransactionList* a4);
    unknown_return_t DeleteDetail(edb::eDetailKey const& a1, edb::UndoTransactionList* a2);
    unknown_return_t DeleteDetailMultiple(edb::eDetailKey const& a1, short a2, edb::UndoTransactionList* a3);
    unknown_return_t ExistDetail(short a1, short a2) const;
    unknown_return_t GetDataPtr(short a1, short a2) const;
    unknown_return_t LoadDetail(short a1, short a2, edb::DETAIL_RECORD* a3, short* a4) const;
    // edb::DetailUnsharedList::LoadDetailList(short, FinVector<DETAILBLOCK>&) const: not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t LoadDetailList(short a1, edb::DetailInciList& a2) const;
    unknown_return_t LoadDetailMultiple(short a1, short a2, short a3, edb::DETAIL_RECORD* a4, short* a5) const;
    unknown_return_t LoadDetailRec(edb::DetailRec& a1);
    unknown_return_t NextDetail(edb::DetailRec& a1) const;
    unknown_return_t NextDetailKey(edb::eDetailKey& a1) const;
    unknown_return_t NextDetailPre2007(edb::DetailRecPre2007& a1, short a2) const;
    unknown_return_t PrevDetail(edb::DetailRec& a1) const;
    unknown_return_t SaveDetail(edb::eDetailKey const& a1, edb::DETAIL_RECORD const* a2, edb::UndoTransactionList* a3);
    // edb::DetailUnsharedList::SaveDetailList(edb::eDetailKey const&, FinVector<DETAILBLOCK> const&, edb::UndoTransactionList*): not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t SaveDetailList(edb::eDetailKey const& a1, edb::DetailInciList const& a2, edb::UndoTransactionList* a3);
    unknown_return_t SaveDetailMultiple(edb::eDetailKey const& a1, short a2, edb::DETAIL_RECORD const* a3, edb::UndoTransactionList* a4);
    unknown_return_t SweepDetails(edb::eDetailKey& a1, short a2) const;
    unknown_return_t SweepDetailsBack(edb::eDetailKey& a1, short a2) const;
};
#pragma pack(pop)
}
```
