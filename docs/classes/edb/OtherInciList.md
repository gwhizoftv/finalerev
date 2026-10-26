# `edb::OtherInciList`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 14, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 40 bytes (exact) | `std::vector<edb::OtherInciList>` holds `SIZE_MAX / 40` |
| Polymorphic | yes: vtable `0x1028dcca8`, 7 slots in its first group | decoded vtable |
| Base classes | `FinVector<unsigned char>` (public, offset 0); `edb::eDatabaseObject` (public, offset 32) | typeinfo |
| Functions | 15 in 1 file range | [147](../../source-files/147-MarkupMaps.cpp.md) (15) |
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
| 3 | function `edb::OtherInciList::GetObjectSize() const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 4 | function `edb::OtherInciList::GetObjectCount() const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 5 | function `edb::OtherInciList::GetRecordCount() const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 6 | function `edb::OtherInciList::GetObjectSlack() const` | [147](../../source-files/147-MarkupMaps.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1002811f4` | `edb::OtherInciList::~OtherInciList()` | destructor | none | none | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100281338` | `edb::OtherInciList::LoadOther(short, edb::OTHER_RECORD*, short*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100281444` | `edb::OtherInciList::LoadOtherMultiple(short, short, edb::OTHER_RECORD*, short*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x1002815a4` | `edb::OtherInciList::LoadOtherList(FinVector<OTHERBLOCK>&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x1002818b0` | `edb::OtherInciList::SaveOther(edb::eOtherKey const&, bool, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100281d0c` | `edb::OtherInciList::SaveOtherMultiple(edb::eOtherKey const&, bool, short, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100281ff8` | `edb::OtherInciList::CreateOther(edb::eOtherKey const&, bool, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x1002825cc` | `edb::OtherInciList::CreateOtherMultiple(edb::eOtherKey const&, bool, short, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028277c` | `edb::OtherInciList::DeleteOther(edb::eOtherKey const&, bool, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100282a34` | `edb::OtherInciList::DeleteOtherMultiple(edb::eOtherKey const&, bool, short, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100282dd8` | `edb::OtherInciList::NextOtherPre2007(edb::OtherRecPre2007&, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x1002843e8` | `edb::OtherInciList::GetObjectSize() const` | method | `unknown_return_t` **slot** | none | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100284484` | `edb::OtherInciList::GetObjectSlack() const` | method | `unknown_return_t` **slot** | none | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028452c` | `edb::OtherInciList::GetObjectCount() const` | method | `unknown_return_t` **slot** | none | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x1002845f8` | `edb::OtherInciList::GetRecordCount() const` | method | `unknown_return_t` **slot** | none | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edb/OtherInciList.h`.

<!-- header: edb/OtherInciList.h -->
```cpp
// Draft header for `edb::OtherInciList`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edb {
#pragma pack(push, 1)
class OtherInciList {
public:
    // Bases from typeinfo, not written here: FinVector<unsigned char> (public, offset 0); edb::eDatabaseObject (public, offset 32).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~OtherInciList();  // slot 0
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `FinVector<char>::SetSize(int)`
    virtual unknown_return_t GetObjectSize() const;  // slot 3
    virtual unknown_return_t GetObjectCount() const;  // slot 4
    virtual unknown_return_t GetRecordCount() const;  // slot 5
    virtual unknown_return_t GetObjectSlack() const;  // slot 6
    // Methods.
    unknown_return_t CreateOther(edb::eOtherKey const& a1, bool a2, edb::OTHER_RECORD const* a3, edb::UndoTransactionList* a4);
    unknown_return_t CreateOtherMultiple(edb::eOtherKey const& a1, bool a2, short a3, edb::OTHER_RECORD const* a4, edb::UndoTransactionList* a5);
    unknown_return_t DeleteOther(edb::eOtherKey const& a1, bool a2, edb::UndoTransactionList* a3);
    unknown_return_t DeleteOtherMultiple(edb::eOtherKey const& a1, bool a2, short a3, edb::UndoTransactionList* a4);
    unknown_return_t LoadOther(short a1, edb::OTHER_RECORD* a2, short* a3) const;
    // edb::OtherInciList::LoadOtherList(FinVector<OTHERBLOCK>&) const: not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t LoadOtherMultiple(short a1, short a2, edb::OTHER_RECORD* a3, short* a4) const;
    unknown_return_t NextOtherPre2007(edb::OtherRecPre2007& a1, short a2) const;
    unknown_return_t SaveOther(edb::eOtherKey const& a1, bool a2, edb::OTHER_RECORD const* a3, edb::UndoTransactionList* a4);
    unknown_return_t SaveOtherMultiple(edb::eOtherKey const& a1, bool a2, short a3, edb::OTHER_RECORD const* a4, edb::UndoTransactionList* a5);
};
#pragma pack(pop)
}
```
