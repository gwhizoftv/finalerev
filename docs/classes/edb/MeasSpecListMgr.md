# `edb::MeasSpecListMgr`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 34, destructor 2, operator 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028dcbb0`, 26 slots in its first group | decoded vtable |
| Base classes | `edb::OtherRecMgr` (public) | typeinfo |
| Functions | 36 in 1 file range | [147](../../source-files/147-MarkupMaps.cpp.md) (36) |
| Declared in the header | 36 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `edb::MeasSpecListMgr::~MeasSpecListMgr()` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 1 | function `edb::MeasSpecListMgr::~MeasSpecListMgr()` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 2 | function `edb::MeasSpecListMgr::GetObjectSize() const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 3 | function `edb::MeasSpecListMgr::GetObjectCount() const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 4 | function `edb::MeasSpecListMgr::GetRecordCount() const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 5 | function `edb::MeasSpecListMgr::GetObjectSlack() const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 6 | function `edb::DetailRecMgr::operator=(edb::DetailRecMgr const&)` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 7 | function `edb::MeasSpecListMgr::NextOtherPre2007(edb::OtherRecPre2007&, short) const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 8 | function `edb::MeasSpecListMgr::NextOther(edb::OtherRec&) const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 9 | function `edb::MeasSpecListMgr::PrevOther(edb::OtherRec&) const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 10 | function `edb::MeasSpecListMgr::NextOtherKey(edb::eOtherKey&) const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 11 | function `edb::MeasSpecListMgr::LoadOtherRec(edb::OtherRec&) const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 12 | function `edb::MeasSpecListMgr::HasData() const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 13 | function `edb::MeasSpecListMgr::ConvertOtherWordOrder(edb::OtherRec&, FinVersion const&, FinVersion const&, short) const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 14 | function `edb::MeasSpecListMgr::SweepOthers(unsigned short, short, edb::eOtherKey&) const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 15 | function `edb::MeasSpecListMgr::SweepOthersBack(unsigned short, short, edb::eOtherKey&) const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 16 | function `edb::MeasSpecListMgr::UndoSystem_CreateOther(edb::eOtherKey const&, bool, edb::UndoBuffer const&)` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 17 | function `edb::MeasSpecListMgr::UndoSystem_SaveOther(edb::eOtherKey const&, bool, edb::UndoBuffer const&)` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 18 | function `edb::MeasSpecListMgr::UndoSystem_DeleteOther(edb::eOtherKey const&, bool)` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 19 | function `edb::MeasSpecListMgr::GetDataPtr(unsigned short, short, short) const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 20 | function `edb::MeasSpecListMgr::finishCmpProc(edb::OtherUndoRecord const&, edb::OtherUndoRecord const&) const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 21 | function `edb::MeasSpecListMgr::GetOtherRecMgrName() const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 22 | function `edb::MeasSpecListMgr::GetOtherRecMgrID() const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 23 | function `edb::MeasSpecListMgr::ExtractOthersToPart(short, short, short, short) const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 24 | function `edb::MeasSpecListMgr::GetSize() const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 25 | function `edb::MeasSpecListMgr::operator=(edb::MeasSpecListMgr const&)` | [147](../../source-files/147-MarkupMaps.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10028ca58` | `edb::MeasSpecListMgr::GetOtherRecMgrName() const` | method | `unknown_return_t` **slot** | none | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028ca6c` | `edb::MeasSpecListMgr::GetOtherRecMgrID() const` | method | `unknown_return_t` **slot** | none | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028ca74` | `edb::MeasSpecListMgr::finishCmpProc(edb::OtherUndoRecord const&, edb::OtherUndoRecord const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028ca94` | `edb::MeasSpecListMgr::CountMeasures() const` | method | `unknown_return_t` **slot** | none | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028cacc` | `edb::MeasSpecListMgr::GetBase()` | method | `unknown_return_t` **slot** | none | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028cadc` | `edb::MeasSpecListMgr::GetBase() const` | method | `unknown_return_t` **slot** | none | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028caec` | `edb::MeasSpecListMgr::operator=(edb::MeasSpecListMgr const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028cb48` | `edb::MeasSpecListMgr::NextOtherPre2007(edb::OtherRecPre2007&, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028cc30` | `edb::MeasSpecListMgr::NextOther(edb::OtherRec&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028cd6c` | `edb::MeasSpecListMgr::NextOtherKey(edb::eOtherKey&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028ce58` | `edb::MeasSpecListMgr::PrevOther(edb::OtherRec&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028cf90` | `edb::MeasSpecListMgr::LoadOtherRec(edb::OtherRec&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028d050` | `edb::MeasSpecListMgr::HasData() const` | method | `unknown_return_t` **slot** | none | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028d084` | `edb::MeasSpecListMgr::ConvertOtherWordOrder(edb::OtherRec&, FinVersion const&, FinVersion const&, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028d170` | `edb::MeasSpecListMgr::SweepOthers(unsigned short, short, edb::eOtherKey&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028d1d4` | `edb::MeasSpecListMgr::SweepOthersBack(unsigned short, short, edb::eOtherKey&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028d20c` | `edb::MeasSpecListMgr::UndoSystem_CreateOther(edb::eOtherKey const&, bool, edb::UndoBuffer const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028d344` | `edb::MeasSpecListMgr::UndoSystem_SaveOther(edb::eOtherKey const&, bool, edb::UndoBuffer const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028d3b4` | `edb::MeasSpecListMgr::UndoSystem_DeleteOther(edb::eOtherKey const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028d450` | `edb::MeasSpecListMgr::GetDataPtr(unsigned short, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028d49c` | `edb::MeasSpecListMgr::GetDataPtr(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028d624` | `edb::MeasSpecListMgr::LoadMeasSpec(short, MeasSpecData&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028d638` | `edb::MeasSpecListMgr::LoadMeasSpec(short, short, MeasSpecData&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028d7f8` | `edb::MeasSpecListMgr::SaveMeasSpec(short, short, MeasSpecData const&, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028dbb0` | `edb::MeasSpecListMgr::doSaveMeasSpec(short, short, MeasSpecData const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028ddd4` | `edb::MeasSpecListMgr::CreateMeasSpec(MeasSpecData const&, short, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028dfc0` | `edb::MeasSpecListMgr::InsertMeasSpec(short, MeasSpecData const*, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028e50c` | `edb::MeasSpecListMgr::DeleteMeasSpec(short, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028e8d8` | `edb::MeasSpecListMgr::CopyMeasSpec(short, short, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028ea98` | `edb::MeasSpecListMgr::ExtractOthersToPart(short, short, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028ec1c` | `edb::MeasSpecListMgr::GetSize() const` | method | `unknown_return_t` **slot** | none | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028ec3c` | `edb::MeasSpecListMgr::GetObjectSize() const` | method | `unknown_return_t` **slot** | none | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028ec44` | `edb::MeasSpecListMgr::GetObjectSlack() const` | method | `unknown_return_t` **slot** | none | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028ec4c` | `edb::MeasSpecListMgr::GetObjectCount() const` | method | `unknown_return_t` **slot** | none | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028ec54` | `edb::MeasSpecListMgr::GetRecordCount() const` | method | `unknown_return_t` **slot** | none | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028f30c` | `edb::MeasSpecListMgr::~MeasSpecListMgr()` | destructor | none | none | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edb/MeasSpecListMgr.h`.

<!-- header: edb/MeasSpecListMgr.h -->
```cpp
// Draft header for `edb::MeasSpecListMgr`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "edb/OtherRecMgr.h"

namespace edb {
#pragma pack(push, 1)
class MeasSpecListMgr : public edb::OtherRecMgr {
public:
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~MeasSpecListMgr();  // slot 0
    virtual unknown_return_t GetObjectSize() const;  // slot 2
    virtual unknown_return_t GetObjectCount() const;  // slot 3
    virtual unknown_return_t GetRecordCount() const;  // slot 4
    virtual unknown_return_t GetObjectSlack() const;  // slot 5
    virtual unknown_return_t vslot_6();  // slot 6: code shared with `edb::DetailRecMgr::operator=(edb::DetailRecMgr const&)`
    virtual unknown_return_t NextOtherPre2007(edb::OtherRecPre2007& a1, short a2) const;  // slot 7
    virtual unknown_return_t NextOther(edb::OtherRec& a1) const;  // slot 8
    virtual unknown_return_t PrevOther(edb::OtherRec& a1) const;  // slot 9
    virtual unknown_return_t NextOtherKey(edb::eOtherKey& a1) const;  // slot 10
    virtual unknown_return_t LoadOtherRec(edb::OtherRec& a1) const;  // slot 11
    virtual unknown_return_t HasData() const;  // slot 12
    virtual unknown_return_t ConvertOtherWordOrder(edb::OtherRec& a1, FinVersion const& a2, FinVersion const& a3, short a4) const;  // slot 13
    virtual unknown_return_t SweepOthers(unsigned short a1, short a2, edb::eOtherKey& a3) const;  // slot 14
    virtual unknown_return_t SweepOthersBack(unsigned short a1, short a2, edb::eOtherKey& a3) const;  // slot 15
    virtual unknown_return_t UndoSystem_CreateOther(edb::eOtherKey const& a1, bool a2, edb::UndoBuffer const& a3);  // slot 16
    virtual unknown_return_t UndoSystem_SaveOther(edb::eOtherKey const& a1, bool a2, edb::UndoBuffer const& a3);  // slot 17
    virtual unknown_return_t UndoSystem_DeleteOther(edb::eOtherKey const& a1, bool a2);  // slot 18
    virtual unknown_return_t GetDataPtr(unsigned short a1, short a2, short a3) const;  // slot 19
    virtual unknown_return_t finishCmpProc(edb::OtherUndoRecord const& a1, edb::OtherUndoRecord const& a2) const;  // slot 20
    virtual unknown_return_t GetOtherRecMgrName() const;  // slot 21
    virtual unknown_return_t GetOtherRecMgrID() const;  // slot 22
    virtual unknown_return_t ExtractOthersToPart(short a1, short a2, short a3, short a4) const;  // slot 23
    virtual unknown_return_t GetSize() const;  // slot 24
    virtual unknown_return_t operator=(edb::MeasSpecListMgr const& a1);  // slot 25
    // Methods.
    unknown_return_t CopyMeasSpec(short a1, short a2, edb::UndoTransactionList* a3);
    unknown_return_t CountMeasures() const;
    unknown_return_t CreateMeasSpec(MeasSpecData const& a1, short a2, edb::UndoTransactionList* a3);
    unknown_return_t DeleteMeasSpec(short a1, edb::UndoTransactionList* a2);
    unknown_return_t GetBase();
    unknown_return_t GetBase() const;
    unknown_return_t GetDataPtr(short a1) const;
    unknown_return_t InsertMeasSpec(short a1, MeasSpecData const* a2, edb::UndoTransactionList* a3);
    unknown_return_t LoadMeasSpec(short a1, MeasSpecData& a2) const;
    unknown_return_t LoadMeasSpec(short a1, short a2, MeasSpecData& a3) const;
    unknown_return_t SaveMeasSpec(short a1, short a2, MeasSpecData const& a3, edb::UndoTransactionList* a4);
    unknown_return_t doSaveMeasSpec(short a1, short a2, MeasSpecData const& a3);
};
#pragma pack(pop)
}
```
