# `edb::OtherUnsharedList`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 24, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028dca98`, 7 slots in its first group | decoded vtable |
| Base classes | `FinVector<edb::OtherInciList>` (public, offset 0); `edb::eDatabaseObject` (public, offset 32) | typeinfo |
| Functions | 25 in 1 file range | [147](../../source-files/147-MarkupMaps.cpp.md) (25) |
| Declared in the header | 24 functions; 1 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `FinVector<edb::OtherInciList>::~FinVector()` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 1 | function `FinVector<edb::OtherInciList>::~FinVector()` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 2 | function `FinVector<edb::OtherInciList>::SetSize(int)` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 3 | function `edb::OtherUnsharedList::GetObjectSize() const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 4 | function `edb::OtherUnsharedList::GetObjectCount() const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 5 | function `edb::OtherUnsharedList::GetRecordCount() const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 6 | function `edb::OtherUnsharedList::GetObjectSlack() const` | [147](../../source-files/147-MarkupMaps.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100284710` | `edb::OtherUnsharedList::LoadOther(short, short, edb::OTHER_RECORD*, short*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x1002847ec` | `edb::OtherUnsharedList::LoadOtherMultiple(short, short, short, edb::OTHER_RECORD*, short*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x1002848d8` | `edb::OtherUnsharedList::LoadOtherList(short, FinVector<OTHERBLOCK>&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x1002849b4` | `edb::OtherUnsharedList::LoadOtherList(short, edb::OtherInciList&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100284b9c` | `edb::OtherUnsharedList::~OtherUnsharedList()` | destructor | none | none | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100284bd0` | `edb::OtherUnsharedList::SaveOther(edb::eOtherKey const&, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100284e1c` | `edb::OtherUnsharedList::SaveOtherMultiple(edb::eOtherKey const&, short, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100285104` | `edb::OtherUnsharedList::CountOtherIncis(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100285178` | `edb::OtherUnsharedList::CreateOther(edb::eOtherKey const&, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x1002853f0` | `edb::OtherUnsharedList::CreateOtherMultiple(edb::eOtherKey const&, short, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100285578` | `edb::OtherUnsharedList::DeleteOther(edb::eOtherKey const&, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100285690` | `edb::OtherUnsharedList::DeleteOtherMultiple(edb::eOtherKey const&, short, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028577c` | `edb::OtherUnsharedList::ExistOther(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x1002858c4` | `edb::OtherUnsharedList::NextOtherPre2007(edb::OtherRecPre2007&, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100285a40` | `edb::OtherUnsharedList::NextOther(edb::OtherRec&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100285c10` | `edb::OtherUnsharedList::NextOtherKey(edb::eOtherKey&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100285e00` | `edb::OtherUnsharedList::PrevOther(edb::OtherRec&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100285f18` | `edb::OtherUnsharedList::LoadOtherRec(edb::OtherRec&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x1002860e4` | `edb::OtherUnsharedList::SweepOthers(edb::eOtherKey&, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100286374` | `edb::OtherUnsharedList::SweepOthersBack(edb::eOtherKey&, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100286f50` | `edb::OtherUnsharedList::GetDataPtr(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100287054` | `edb::OtherUnsharedList::GetObjectSize() const` | method | `unknown_return_t` **slot** | none | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100287194` | `edb::OtherUnsharedList::GetObjectSlack() const` | method | `unknown_return_t` **slot** | none | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x1002872d8` | `edb::OtherUnsharedList::GetObjectCount() const` | method | `unknown_return_t` **slot** | none | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100287418` | `edb::OtherUnsharedList::GetRecordCount() const` | method | `unknown_return_t` **slot** | none | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edb/OtherUnsharedList.h`.

<!-- header: edb/OtherUnsharedList.h -->
```cpp
// Draft header for `edb::OtherUnsharedList`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edb {
#pragma pack(push, 1)
class OtherUnsharedList {
public:
    // Bases from typeinfo, not written here: FinVector<edb::OtherInciList> (public, offset 0); edb::eDatabaseObject (public, offset 32).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~OtherUnsharedList();  // slot 0
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `FinVector<edb::OtherInciList>::SetSize(int)`
    virtual unknown_return_t GetObjectSize() const;  // slot 3
    virtual unknown_return_t GetObjectCount() const;  // slot 4
    virtual unknown_return_t GetRecordCount() const;  // slot 5
    virtual unknown_return_t GetObjectSlack() const;  // slot 6
    // Methods.
    unknown_return_t CountOtherIncis(short a1) const;
    unknown_return_t CreateOther(edb::eOtherKey const& a1, edb::OTHER_RECORD const* a2, edb::UndoTransactionList* a3);
    unknown_return_t CreateOtherMultiple(edb::eOtherKey const& a1, short a2, edb::OTHER_RECORD const* a3, edb::UndoTransactionList* a4);
    unknown_return_t DeleteOther(edb::eOtherKey const& a1, edb::UndoTransactionList* a2);
    unknown_return_t DeleteOtherMultiple(edb::eOtherKey const& a1, short a2, edb::UndoTransactionList* a3);
    unknown_return_t ExistOther(short a1, short a2) const;
    unknown_return_t GetDataPtr(short a1, short a2) const;
    unknown_return_t LoadOther(short a1, short a2, edb::OTHER_RECORD* a3, short* a4) const;
    // edb::OtherUnsharedList::LoadOtherList(short, FinVector<OTHERBLOCK>&) const: not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t LoadOtherList(short a1, edb::OtherInciList& a2) const;
    unknown_return_t LoadOtherMultiple(short a1, short a2, short a3, edb::OTHER_RECORD* a4, short* a5) const;
    unknown_return_t LoadOtherRec(edb::OtherRec& a1) const;
    unknown_return_t NextOther(edb::OtherRec& a1) const;
    unknown_return_t NextOtherKey(edb::eOtherKey& a1) const;
    unknown_return_t NextOtherPre2007(edb::OtherRecPre2007& a1, short a2) const;
    unknown_return_t PrevOther(edb::OtherRec& a1) const;
    unknown_return_t SaveOther(edb::eOtherKey const& a1, edb::OTHER_RECORD const* a2, edb::UndoTransactionList* a3);
    unknown_return_t SaveOtherMultiple(edb::eOtherKey const& a1, short a2, edb::OTHER_RECORD const* a3, edb::UndoTransactionList* a4);
    unknown_return_t SweepOthers(edb::eOtherKey& a1, short a2) const;
    unknown_return_t SweepOthersBack(edb::eOtherKey& a1, short a2) const;
};
#pragma pack(pop)
}
```
