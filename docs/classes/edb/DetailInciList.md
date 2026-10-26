# `edb::DetailInciList`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 14, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 40 bytes (exact) | `std::vector<edb::DetailInciList>` holds `SIZE_MAX / 40` |
| Polymorphic | yes: vtable `0x1028ebb60`, 7 slots in its first group | decoded vtable |
| Base classes | `FinVector<unsigned char>` (public, offset 0); `edb::eDatabaseObject` (public, offset 32) | typeinfo |
| Functions | 15 in 2 file ranges | [274](../../source-files/274-edbDetails.cpp.md) (14), [147](../../source-files/147-MarkupMaps.cpp.md) (1) |
| Declared in the header | 14 functions; 1 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `FinVector<unsigned char>::~FinVector()` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 1 | function `FinVector<unsigned char>::~FinVector()` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 2 | function `FinVector<char>::SetSize(int)` | [90](../../source-files/090-STYTEXT.CPP.md) |
| 3 | function `edb::DetailInciList::GetObjectSize() const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 4 | function `edb::DetailInciList::GetObjectCount() const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 5 | function `edb::DetailInciList::GetRecordCount() const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 6 | function `edb::DetailInciList::GetObjectSlack() const` | [274](../../source-files/274-edbDetails.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1002811f4` | `edb::DetailInciList::~DetailInciList()` | destructor | none | none | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100491110` | `edb::DetailInciList::LoadDetail(short, edb::DETAIL_RECORD*, short*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049122c` | `edb::DetailInciList::LoadDetailMultiple(short, short, edb::DETAIL_RECORD*, short*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100491384` | `edb::DetailInciList::LoadDetailList(FinVector<DETAILBLOCK>&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049166c` | `edb::DetailInciList::SaveDetail(edb::eDetailKey const&, bool, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100491a6c` | `edb::DetailInciList::SaveDetailMultiple(edb::eDetailKey const&, bool, short, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100492034` | `edb::DetailInciList::CreateDetail(edb::eDetailKey const&, bool, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100492574` | `edb::DetailInciList::CreateDetailMultiple(edb::eDetailKey const&, bool, short, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100492718` | `edb::DetailInciList::DeleteDetail(edb::eDetailKey const&, bool, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049298c` | `edb::DetailInciList::DeleteDetailMultiple(edb::eDetailKey const&, bool, short, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100492d24` | `edb::DetailInciList::NextDetailPre2007(edb::DetailRecPre2007&, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100494b24` | `edb::DetailInciList::GetObjectSize() const` | method | `unknown_return_t` **slot** | none | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100494bc0` | `edb::DetailInciList::GetObjectSlack() const` | method | `unknown_return_t` **slot** | none | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100494c68` | `edb::DetailInciList::GetObjectCount() const` | method | `unknown_return_t` **slot** | none | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100494d34` | `edb::DetailInciList::GetRecordCount() const` | method | `unknown_return_t` **slot** | none | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edb/DetailInciList.h`.

<!-- header: edb/DetailInciList.h -->
```cpp
// Draft header for `edb::DetailInciList`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edb {
#pragma pack(push, 1)
class DetailInciList {
public:
    // Bases from typeinfo, not written here: FinVector<unsigned char> (public, offset 0); edb::eDatabaseObject (public, offset 32).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~DetailInciList();  // slot 0
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `FinVector<char>::SetSize(int)`
    virtual unknown_return_t GetObjectSize() const;  // slot 3
    virtual unknown_return_t GetObjectCount() const;  // slot 4
    virtual unknown_return_t GetRecordCount() const;  // slot 5
    virtual unknown_return_t GetObjectSlack() const;  // slot 6
    // Methods.
    unknown_return_t CreateDetail(edb::eDetailKey const& a1, bool a2, edb::DETAIL_RECORD const* a3, edb::UndoTransactionList* a4);
    unknown_return_t CreateDetailMultiple(edb::eDetailKey const& a1, bool a2, short a3, edb::DETAIL_RECORD const* a4, edb::UndoTransactionList* a5);
    unknown_return_t DeleteDetail(edb::eDetailKey const& a1, bool a2, edb::UndoTransactionList* a3);
    unknown_return_t DeleteDetailMultiple(edb::eDetailKey const& a1, bool a2, short a3, edb::UndoTransactionList* a4);
    unknown_return_t LoadDetail(short a1, edb::DETAIL_RECORD* a2, short* a3) const;
    // edb::DetailInciList::LoadDetailList(FinVector<DETAILBLOCK>&) const: not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t LoadDetailMultiple(short a1, short a2, edb::DETAIL_RECORD* a3, short* a4) const;
    unknown_return_t NextDetailPre2007(edb::DetailRecPre2007& a1, short a2) const;
    unknown_return_t SaveDetail(edb::eDetailKey const& a1, bool a2, edb::DETAIL_RECORD const* a3, edb::UndoTransactionList* a4);
    unknown_return_t SaveDetailMultiple(edb::eDetailKey const& a1, bool a2, short a3, edb::DETAIL_RECORD const* a4, edb::UndoTransactionList* a5);
};
#pragma pack(pop)
}
```
