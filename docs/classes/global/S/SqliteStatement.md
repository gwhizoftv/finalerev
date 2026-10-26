# `SqliteStatement`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 18, constructor 4, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 72 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 22 in 1 file range | [164](../../../source-files/164-MarkupFileWrite.cpp.md) (22) |
| Declared in the header | 22 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0018` | 8 | read 8×20 | 16 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 8 | read 8×5 | 5 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0040` | 8 | read 8×5 | 5 | `int64_t` **slot** | `field_0x0040` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1002ef88c` | `SqliteStatement::SqliteStatement(char const*, SqliteDatabase&)` | constructor | none | `a1`, `a2` **slots** | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002ef890` | `SqliteStatement::Step()` | method | `unknown_return_t` **slot** | none | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002ef898` | `SqliteStatement::~SqliteStatement()` | destructor | none | none | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002ef908` | `SqliteStatement::SqliteStatement(char const*)` | constructor | none | `a1` **slots** | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002ef9d0` | `SqliteStatement::CreateStatement(SqliteDatabase&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002efa40` | `SqliteStatement::SqliteStatement(FinUString const&, SqliteDatabase&)` | constructor | none | `a1`, `a2` **slots** | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002efb30` | `SqliteStatement::DestroyStatement()` | method | `unknown_return_t` **slot** | none | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002efb90` | `SqliteStatement::ResetStatement()` | method | `unknown_return_t` **slot** | none | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002efb98` | `SqliteStatement::GetBindIndex(char const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002efc84` | `SqliteStatement::BindNameToNull(char const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002efcc4` | `SqliteStatement::BindNameToInt(char const*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002efd0c` | `SqliteStatement::BindNameToString(char const*, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002efd70` | `SqliteStatement::BindNameToString(char const*, FinString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002efe10` | `SqliteStatement::BindNameToString(char const*, FinUString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002efe80` | `SqliteStatement::BindNameToUUID(char const*, boost::uuids::uuid const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002eff38` | `SqliteStatement::GetColumnString(int, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f0064` | `SqliteStatement::GetColumnIndex(char const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f0164` | `SqliteStatement::GetColumnNameInt(char const*, int&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f019c` | `SqliteStatement::GetColumnNameString(char const*, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f0238` | `SqliteStatement::GetColumnNameString(char const*, FinString&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f02ec` | `SqliteStatement::GetColumnNameUUID(char const*, boost::uuids::uuid&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f03c4` | `SqliteStatement::IsColumnNameNull(char const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [164](../../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:164` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/SqliteStatement.h`.

<!-- header: global/S/SqliteStatement.h -->
```cpp
// Draft header for `SqliteStatement`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class SqliteStatement {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[24];
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    uint8_t unknown_0x0030[16];
    int64_t field_0x0040;  // +0x40, 8 bytes, observed accesses
    // Constructors and destructor.
    SqliteStatement(char const* a1, SqliteDatabase& a2);
    ~SqliteStatement();
    SqliteStatement(char const* a1);
    SqliteStatement(FinUString const& a1, SqliteDatabase& a2);
    // Methods.
    unknown_return_t BindNameToInt(char const* a1, int a2);
    unknown_return_t BindNameToNull(char const* a1);
    unknown_return_t BindNameToString(char const* a1, FinString const& a2);
    unknown_return_t BindNameToString(char const* a1, FinUString const& a2);
    unknown_return_t BindNameToString(char const* a1, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a2);
    unknown_return_t BindNameToUUID(char const* a1, boost::uuids::uuid const& a2);
    unknown_return_t CreateStatement(SqliteDatabase& a1);
    unknown_return_t DestroyStatement();
    unknown_return_t GetBindIndex(char const* a1);
    unknown_return_t GetColumnIndex(char const* a1);
    unknown_return_t GetColumnNameInt(char const* a1, int& a2);
    unknown_return_t GetColumnNameString(char const* a1, FinString& a2);
    unknown_return_t GetColumnNameString(char const* a1, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>& a2);
    unknown_return_t GetColumnNameUUID(char const* a1, boost::uuids::uuid& a2);
    unknown_return_t GetColumnString(int a1, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>& a2);
    unknown_return_t IsColumnNameNull(char const* a1);
    unknown_return_t ResetStatement();
    unknown_return_t Step();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(SqliteStatement, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(SqliteStatement, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(SqliteStatement, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(SqliteStatement, field_0x0040) == 0x40, "");
#pragma clang diagnostic pop
```
