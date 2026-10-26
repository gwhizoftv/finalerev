# `SqliteDatabase`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 12, destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 8 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 14 in 1 file range | [164](../../../source-files/164-MarkupFileWrite.cpp.md) (14) |
| Declared in the header | 14 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×13; write 8×2 | 11 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1002ef624` | `SqliteDatabase::SqliteDatabase()` | constructor | none | none | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002ef62c` | `SqliteDatabase::~SqliteDatabase()` | destructor | none | none | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002ef658` | `SqliteDatabase::CloseDatabaseConnection(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002ef6a8` | `SqliteDatabase::OpenDatabaseConnection(char const*, bool, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002ef718` | `SqliteDatabase::SetPageSize(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002ef79c` | `SqliteDatabase::CopyDatabase(SqliteDatabase&, char const*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002ef7fc` | `SqliteDatabase::ExecuteCommand(char const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002ef810` | `SqliteDatabase::BeginTransaction()` | method | `unknown_return_t` **slot** | none | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002ef82c` | `SqliteDatabase::CommitTransaction()` | method | `unknown_return_t` **slot** | none | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002ef848` | `SqliteDatabase::RollbackTransaction()` | method | `unknown_return_t` **slot** | none | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002ef864` | `SqliteDatabase::GetLastInsertRowId()` | method | `unknown_return_t` **slot** | none | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002ef87c` | `SqliteDatabase::GetErrorCode()` | method | `unknown_return_t` **slot** | none | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002ef884` | `SqliteDatabase::GetErrorMessage()` | method | `unknown_return_t` **slot** | none | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002ef89c` | `SqliteDatabase::GetPageSize()` | method | `unknown_return_t` **slot** | none | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/SqliteDatabase.h`.

<!-- header: global/S/SqliteDatabase.h -->
```cpp
// Draft header for `SqliteDatabase`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class SqliteDatabase {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    // Constructors and destructor.
    SqliteDatabase();
    ~SqliteDatabase();
    // Methods.
    unknown_return_t BeginTransaction();
    unknown_return_t CloseDatabaseConnection(bool a1);
    unknown_return_t CommitTransaction();
    unknown_return_t CopyDatabase(SqliteDatabase& a1, char const* a2);
    unknown_return_t ExecuteCommand(char const* a1);
    unknown_return_t GetErrorCode();
    unknown_return_t GetErrorMessage();
    unknown_return_t GetLastInsertRowId();
    unknown_return_t GetPageSize();
    unknown_return_t OpenDatabaseConnection(char const* a1, bool a2, int a3);
    unknown_return_t RollbackTransaction();
    unknown_return_t SetPageSize(int a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(SqliteDatabase, field_0x0000) == 0x0, "");
#pragma clang diagnostic pop
```
