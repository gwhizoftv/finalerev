# `edb::OtherPartialSharedList`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 33, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028dcb20`, 8 slots in its first group | decoded vtable |
| Base classes | `FinVector<edb::OtherPartialSharedPair>` (public, offset 0); `edb::eDatabaseObject` (public, offset 32) | typeinfo |
| Functions | 34 in 1 file range | [147](../../source-files/147-MarkupMaps.cpp.md) (34) |
| Declared in the header | 33 functions; 1 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `FinVector<edb::OtherPartialSharedPair>::~FinVector()` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 1 | function `FinVector<edb::OtherPartialSharedPair>::~FinVector()` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 2 | function `FinVector<edb::OtherPartialSharedPair>::SetSize(int)` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 3 | function `edb::OtherPartialSharedList::GetDataPtr(short, short) const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 4 | function `edb::OtherPartialSharedList::GetObjectSize() const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 5 | function `edb::OtherPartialSharedList::GetObjectCount() const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 6 | function `edb::OtherPartialSharedList::GetRecordCount() const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 7 | function `edb::OtherPartialSharedList::GetObjectSlack() const` | [147](../../source-files/147-MarkupMaps.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100287688` | `edb::OtherPartialSharedList::LoadOther(short, short, edb::OTHER_RECORD*, short*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100287828` | `edb::OtherPartialSharedList::LoadOtherMask(short, short, edb::OTHER_RECORD*, short*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100287914` | `edb::OtherPartialSharedList::LoadOtherMultiple(short, short, short, edb::OTHER_RECORD*, short*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100287b00` | `edb::OtherPartialSharedList::LoadOtherMaskMultiple(short, short, short, edb::OTHER_RECORD*, short*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100287bfc` | `edb::OtherPartialSharedList::LoadOtherList(short, FinVector<OTHERBLOCK>&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100287e1c` | `edb::OtherPartialSharedList::LoadOtherList(short, edb::OtherInciList&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028812c` | `edb::OtherPartialSharedList::~OtherPartialSharedList()` | destructor | none | none | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100288160` | `edb::OtherPartialSharedList::SaveOther(edb::eOtherKey const&, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028857c` | `edb::OtherPartialSharedList::SaveOtherMask(edb::eOtherKey const&, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x1002887cc` | `edb::OtherPartialSharedList::SaveOtherMultiple(edb::eOtherKey const&, short, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100288d98` | `edb::OtherPartialSharedList::SaveOtherMaskMultiple(edb::eOtherKey const&, short, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100289044` | `edb::OtherPartialSharedList::CreateOther(edb::eOtherKey const&, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100289430` | `edb::OtherPartialSharedList::CreateOtherMultiple(edb::eOtherKey const&, short, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x1002895c0` | `edb::OtherPartialSharedList::DeleteOther(edb::eOtherKey const&, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100289774` | `edb::OtherPartialSharedList::DeleteOtherMultiple(edb::eOtherKey const&, short, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100289a08` | `edb::OtherPartialSharedList::UndoSystem_CreateOther(edb::eOtherKey const&, bool, edb::UndoBuffer const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100289c70` | `edb::OtherPartialSharedList::UndoSystem_SaveOther(edb::eOtherKey const&, bool, edb::UndoBuffer const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100289e00` | `edb::OtherPartialSharedList::UndoSystem_DeleteOther(edb::eOtherKey const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100289fb4` | `edb::OtherPartialSharedList::NextOtherPre2007(edb::OtherRecPre2007&, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028a134` | `edb::OtherPartialSharedList::NextOther(edb::OtherRec&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028a324` | `edb::OtherPartialSharedList::NextOtherKey(edb::eOtherKey&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028a4d0` | `edb::OtherPartialSharedList::PrevOther(edb::OtherRec&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028a618` | `edb::OtherPartialSharedList::LoadOtherRec(edb::OtherRec&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028a7f8` | `edb::OtherPartialSharedList::SweepOthers(edb::eOtherKey&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028aa50` | `edb::OtherPartialSharedList::SweepOthersBack(edb::eOtherKey&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028b934` | `edb::OtherPartialSharedList::GetDataPtr(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028ba38` | `edb::OtherPartialSharedList::GetObjectSize() const` | method | `unknown_return_t` **slot** | none | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028bb58` | `edb::OtherPartialSharedList::GetObjectSlack() const` | method | `unknown_return_t` **slot** | none | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028bc80` | `edb::OtherPartialSharedList::GetObjectCount() const` | method | `unknown_return_t` **slot** | none | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028bdc8` | `edb::OtherPartialSharedList::GetRecordCount() const` | method | `unknown_return_t` **slot** | none | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028bf28` | `edb::OtherPartialSharedList::GetLinkState(short, short, GET_LINK_STATE, edb::OTHER_RECORD const*, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028c220` | `edb::OtherPartialSharedList::GetLinkStateMultiple(short, short, short, edb::OTHER_RECORD const*, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028c464` | `edb::OtherPartialSharedList::SetLinkState(edb::eOtherKey const&, edb::OTHER_RECORD const*, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028c8f0` | `edb::OtherPartialSharedList::SetLinkStateMultiple(edb::eOtherKey const&, short, edb::OTHER_RECORD const*, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edb/OtherPartialSharedList.h`.

<!-- header: edb/OtherPartialSharedList.h -->
```cpp
// Draft header for `edb::OtherPartialSharedList`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edb {
#pragma pack(push, 1)
class OtherPartialSharedList {
public:
    // Bases from typeinfo, not written here: FinVector<edb::OtherPartialSharedPair> (public, offset 0); edb::eDatabaseObject (public, offset 32).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~OtherPartialSharedList();  // slot 0
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `FinVector<edb::OtherPartialSharedPair>::SetSize(int)`
    virtual unknown_return_t GetDataPtr(short a1, short a2) const;  // slot 3
    virtual unknown_return_t GetObjectSize() const;  // slot 4
    virtual unknown_return_t GetObjectCount() const;  // slot 5
    virtual unknown_return_t GetRecordCount() const;  // slot 6
    virtual unknown_return_t GetObjectSlack() const;  // slot 7
    // Methods.
    unknown_return_t CreateOther(edb::eOtherKey const& a1, edb::OTHER_RECORD const* a2, edb::UndoTransactionList* a3);
    unknown_return_t CreateOtherMultiple(edb::eOtherKey const& a1, short a2, edb::OTHER_RECORD const* a3, edb::UndoTransactionList* a4);
    unknown_return_t DeleteOther(edb::eOtherKey const& a1, edb::UndoTransactionList* a2);
    unknown_return_t DeleteOtherMultiple(edb::eOtherKey const& a1, short a2, edb::UndoTransactionList* a3);
    unknown_return_t GetLinkState(short a1, short a2, GET_LINK_STATE a3, edb::OTHER_RECORD const* a4, short a5) const;
    unknown_return_t GetLinkStateMultiple(short a1, short a2, short a3, edb::OTHER_RECORD const* a4, short a5) const;
    unknown_return_t LoadOther(short a1, short a2, edb::OTHER_RECORD* a3, short* a4) const;
    // edb::OtherPartialSharedList::LoadOtherList(short, FinVector<OTHERBLOCK>&) const: not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t LoadOtherList(short a1, edb::OtherInciList& a2) const;
    unknown_return_t LoadOtherMask(short a1, short a2, edb::OTHER_RECORD* a3, short* a4) const;
    unknown_return_t LoadOtherMaskMultiple(short a1, short a2, short a3, edb::OTHER_RECORD* a4, short* a5) const;
    unknown_return_t LoadOtherMultiple(short a1, short a2, short a3, edb::OTHER_RECORD* a4, short* a5) const;
    unknown_return_t LoadOtherRec(edb::OtherRec& a1) const;
    unknown_return_t NextOther(edb::OtherRec& a1) const;
    unknown_return_t NextOtherKey(edb::eOtherKey& a1) const;
    unknown_return_t NextOtherPre2007(edb::OtherRecPre2007& a1, short a2) const;
    unknown_return_t PrevOther(edb::OtherRec& a1) const;
    unknown_return_t SaveOther(edb::eOtherKey const& a1, edb::OTHER_RECORD const* a2, edb::UndoTransactionList* a3);
    unknown_return_t SaveOtherMask(edb::eOtherKey const& a1, edb::OTHER_RECORD const* a2, edb::UndoTransactionList* a3);
    unknown_return_t SaveOtherMaskMultiple(edb::eOtherKey const& a1, short a2, edb::OTHER_RECORD const* a3, edb::UndoTransactionList* a4);
    unknown_return_t SaveOtherMultiple(edb::eOtherKey const& a1, short a2, edb::OTHER_RECORD const* a3, edb::UndoTransactionList* a4);
    unknown_return_t SetLinkState(edb::eOtherKey const& a1, edb::OTHER_RECORD const* a2, edb::OTHER_RECORD const* a3, edb::UndoTransactionList* a4);
    unknown_return_t SetLinkStateMultiple(edb::eOtherKey const& a1, short a2, edb::OTHER_RECORD const* a3, edb::OTHER_RECORD const* a4, edb::UndoTransactionList* a5);
    unknown_return_t SweepOthers(edb::eOtherKey& a1) const;
    unknown_return_t SweepOthersBack(edb::eOtherKey& a1) const;
    unknown_return_t UndoSystem_CreateOther(edb::eOtherKey const& a1, bool a2, edb::UndoBuffer const& a3);
    unknown_return_t UndoSystem_DeleteOther(edb::eOtherKey const& a1, bool a2);
    unknown_return_t UndoSystem_SaveOther(edb::eOtherKey const& a1, bool a2, edb::UndoBuffer const& a3);
};
#pragma pack(pop)
}
```
