# `edb::UndoTransaction`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 10, destructor 3, constructor 2, operator 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 304 bytes (exact) | `std::vector<edb::UndoTransaction>` holds `SIZE_MAX / 304` |
| Polymorphic | yes: vtable `0x1028e18d0`, 6 slots in its first group | decoded vtable |
| Base classes | `edb::eDatabaseObject` (public) | typeinfo |
| Functions | 14 in 1 file range | [175](../../source-files/175-edbUndo.CPP.md) (14) |
| Declared in the header | 14 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `edb::UndoTransaction::~UndoTransaction()` | [175](../../source-files/175-edbUndo.CPP.md) |
| 1 | function `edb::UndoTransaction::~UndoTransaction()` | [175](../../source-files/175-edbUndo.CPP.md) |
| 2 | function `edb::UndoTransaction::GetObjectSize() const` | [175](../../source-files/175-edbUndo.CPP.md) |
| 3 | function `edb::UndoTransaction::GetObjectCount() const` | [175](../../source-files/175-edbUndo.CPP.md) |
| 4 | function `edb::UndoTransaction::GetRecordCount() const` | [175](../../source-files/175-edbUndo.CPP.md) |
| 5 | function `edb::UndoTransaction::GetObjectSlack() const` | [175](../../source-files/175-edbUndo.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100317518` | `edb::UndoTransaction::StartEdit(unsigned int, int, ftool::FINTOOLID, edb::UndoData const*, unsigned short const*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031757c` | `edb::UndoTransaction::EndEdit()` | method | `unknown_return_t` **slot** | none | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100317970` | `edb::UndoTransaction::operator=(edb::UndoTransaction const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x1003185b0` | `edb::UndoTransaction::UndoEdit(edb::eDocRec&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031870c` | `edb::UndoTransaction::RedoEdit(edb::eDocRec&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100318b08` | `edb::UndoTransaction::MergeUndoTransaction(edb::UndoTransaction const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100318d8c` | `edb::UndoTransaction::ReverseUndoTransaction()` | method | `unknown_return_t` **slot** | none | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100319200` | `edb::UndoTransaction::UndoTransaction()` | constructor | none | none | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100319350` | `edb::UndoTransaction::~UndoTransaction()` | destructor | none | none | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100319458` | `edb::UndoTransaction::UndoTransaction(edb::UndoTransaction const&)` | constructor | none | `a1` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031a8c8` | `edb::UndoTransaction::GetObjectSize() const` | method | `unknown_return_t` **slot** | none | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031a9a4` | `edb::UndoTransaction::GetObjectCount() const` | method | `unknown_return_t` **slot** | none | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031aa44` | `edb::UndoTransaction::GetObjectSlack() const` | method | `unknown_return_t` **slot** | none | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031ab28` | `edb::UndoTransaction::GetRecordCount() const` | method | `unknown_return_t` **slot** | none | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edb/UndoTransaction.h`.

<!-- header: edb/UndoTransaction.h -->
```cpp
// Draft header for `edb::UndoTransaction`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edb {
#pragma pack(push, 1)
class UndoTransaction {
public:
    // Bases from typeinfo, not written here: edb::eDatabaseObject (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~UndoTransaction();  // slot 0
    virtual unknown_return_t GetObjectSize() const;  // slot 2
    virtual unknown_return_t GetObjectCount() const;  // slot 3
    virtual unknown_return_t GetRecordCount() const;  // slot 4
    virtual unknown_return_t GetObjectSlack() const;  // slot 5
    // Constructors and destructor.
    UndoTransaction();
    UndoTransaction(edb::UndoTransaction const& a1);
    // Methods.
    unknown_return_t EndEdit();
    unknown_return_t MergeUndoTransaction(edb::UndoTransaction const& a1);
    unknown_return_t RedoEdit(edb::eDocRec& a1);
    unknown_return_t ReverseUndoTransaction();
    unknown_return_t StartEdit(unsigned int a1, int a2, ftool::FINTOOLID a3, edb::UndoData const* a4, unsigned short const* a5);
    unknown_return_t UndoEdit(edb::eDocRec& a1);
    unknown_return_t operator=(edb::UndoTransaction const& a1);
};
#pragma pack(pop)
}
```
