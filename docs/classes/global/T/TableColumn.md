# `TableColumn`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 10, constructor 3, destructor 3, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 48 bytes (exact) | `std::vector<TableColumn>` holds `SIZE_MAX / 48` |
| Polymorphic | yes: vtable `0x1028cffa8`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 14 in 1 file range | [35](../../../source-files/035-FCBaselineView.mm.md) (14) |
| Declared in the header | 14 functions; 0 commented out with a reason | |
| Fields | 6 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | write 8×2; write 16×1 | 3 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×9; write 8×7 | 11 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 4 | read 4×5; write 4×8 | 12 | `int32_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 8 | read 8×2; write 8×6 | 5 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 4 | read 4×4; write 4×4 | 5 | `int32_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x002c` | 1 | write 1×3 | 3 | `uint8_t` **slot** | `field_0x002c` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `TableColumn::~TableColumn()` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 1 | function `TableColumn::~TableColumn()` | [35](../../../source-files/035-FCBaselineView.mm.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10009c7f8` | `TableColumn::TableColumn()` | constructor | none | none | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009c81c` | `TableColumn::~TableColumn()` | destructor | none | none | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009c864` | `TableColumn::ClearData()` | method | `unknown_return_t` **slot** | none | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009c8e4` | `TableColumn::TableColumn(TableColumn const&)` | constructor | none | `a1` **slots** | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009c9e8` | `TableColumn::SetText(char const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009ca70` | `TableColumn::SetTextUTF8(unsigned char const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009cafc` | `TableColumn::SetNSImageID(TableCellNSImageID)` | method | `unknown_return_t` **slot** | `a1` **slots** | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009cb5c` | `TableColumn::operator=(TableColumn const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009cc54` | `TableColumn::GetText() const` | method | `unknown_return_t` **slot** | none | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009cc70` | `TableColumn::GetTextUTF8() const` | method | `unknown_return_t` **slot** | none | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009cc8c` | `TableColumn::GetNSImageID() const` | method | `unknown_return_t` **slot** | none | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009cca8` | `TableColumn::GetCBValue() const` | method | `unknown_return_t` **slot** | none | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009ccd0` | `TableColumn::SetCBValue(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x10009cd18` | `TableColumn::SetUserData(void*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TableColumn.h`.

<!-- header: global/T/TableColumn.h -->
```cpp
// Draft header for `TableColumn`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class TableColumn {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int32_t field_0x0018;  // +0x18, 4 bytes, observed accesses
    uint8_t unknown_0x001c[4];
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    int32_t field_0x0028;  // +0x28, 4 bytes, observed accesses
    uint8_t field_0x002c;  // +0x2c, 1 bytes, observed accesses
    uint8_t unknown_0x002d[3];
    // Virtual functions in vtable slot order.
    virtual ~TableColumn();  // slot 0
    // Constructors and destructor.
    TableColumn();
    TableColumn(TableColumn const& a1);
    // Methods.
    unknown_return_t ClearData();
    unknown_return_t GetCBValue() const;
    unknown_return_t GetNSImageID() const;
    unknown_return_t GetText() const;
    unknown_return_t GetTextUTF8() const;
    unknown_return_t SetCBValue(bool a1);
    unknown_return_t SetNSImageID(TableCellNSImageID a1);
    unknown_return_t SetText(char const* a1);
    unknown_return_t SetTextUTF8(unsigned char const* a1);
    unknown_return_t SetUserData(void* a1, int a2);
    unknown_return_t operator=(TableColumn const& a1);
};
#pragma pack(pop)

static_assert(sizeof(TableColumn) == 48, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(TableColumn, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(TableColumn, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(TableColumn, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(TableColumn, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(TableColumn, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(TableColumn, field_0x002c) == 0x2c, "");
#pragma clang diagnostic pop
```
