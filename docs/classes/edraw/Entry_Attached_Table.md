# `edraw::Entry_Attached_Table`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 6, constructor 2, destructor 1, operator 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 128 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 10 in 2 file ranges | [371](../../source-files/371-StaffGroupMarkup.cpp.md) (9), [107](../../source-files/107-FINEXMAN.CPP.md) (1) |
| Declared in the header | 9 functions; 1 commented out with a reason | |
| Fields | 8 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | write 8×4; write 16×1 | 3 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0020` | 8 | write 8×3; write 16×1 | 3 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0030` | 8 | read 8×1; write 16×1 | 2 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0040` | 8 | write 8×3; write 16×1 | 3 | `int64_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0050` | 8 | read 8×1; write 16×1 | 2 | `int64_t` **slot** | `field_0x0050` **slot** | observed accesses |
| `0x0060` | 2 | write 2×4 | 4 | `int16_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x0068` | 8 | write 8×2; write 16×1 | 3 | `int64_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x0078` | 8 | read 8×1; write 16×1 | 2 | `int64_t` **slot** | `field_0x0078` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001e0d0c` | `edraw::Entry_Attached_Table::~Entry_Attached_Table()` | destructor | none | none | [107](../../source-files/107-FINEXMAN.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:107` |
| `0x1006517d8` | `edraw::Entry_Attached_Table::Entry_Attached_Table()` | constructor | none | none | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x100651ba4` | `edraw::Entry_Attached_Table::operator=(edraw::Entry_Attached_Table const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x1006528e4` | `edraw::Entry_Attached_Table::FindReportObjectConst(edraw::Entry_Attached_Report_Obj const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x100652ae4` | `edraw::Entry_Attached_Table::FindReportObject(edraw::Entry_Attached_Report_Obj const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x1006530b0` | `edraw::Entry_Attached_Table::DeleteReportObject(edraw::Entry_Attached_Report_Obj const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x100653798` | `edraw::Entry_Attached_Table::HitTest(ERECT const&, unsigned int, unsigned short, int, edraw::ENTREPORT const&, FinVector<edraw::HitList_Item>&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x1006545f4` | `edraw::Entry_Attached_Table::Entry_Attached_Table(edraw::Entry_Attached_Table const&)` | constructor | none | `a1` **slots** | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x100654cc8` | `edraw::Entry_Attached_Table::AddReportObject(edraw::Entry_Attached_Report_Obj*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |
| `0x1006554bc` | `edraw::Entry_Attached_Table::AddTable(edraw::Entry_Attached_Table const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [371](../../source-files/371-StaffGroupMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:371` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edraw/Entry_Attached_Table.h`.

<!-- header: edraw/Entry_Attached_Table.h -->
```cpp
// Draft header for `edraw::Entry_Attached_Table`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edraw {
#pragma pack(push, 1)
class Entry_Attached_Table {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    uint8_t unknown_0x0008[24];
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    uint8_t unknown_0x0028[8];
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    uint8_t unknown_0x0038[8];
    int64_t field_0x0040;  // +0x40, 8 bytes, observed accesses
    uint8_t unknown_0x0048[8];
    int64_t field_0x0050;  // +0x50, 8 bytes, observed accesses
    uint8_t unknown_0x0058[8];
    int16_t field_0x0060;  // +0x60, 2 bytes, observed accesses
    uint8_t unknown_0x0062[6];
    int64_t field_0x0068;  // +0x68, 8 bytes, observed accesses
    uint8_t unknown_0x0070[8];
    int64_t field_0x0078;  // +0x78, 8 bytes, observed accesses
    // Constructors and destructor.
    ~Entry_Attached_Table();
    Entry_Attached_Table();
    Entry_Attached_Table(edraw::Entry_Attached_Table const& a1);
    // Methods.
    unknown_return_t AddReportObject(edraw::Entry_Attached_Report_Obj* a1);
    unknown_return_t AddTable(edraw::Entry_Attached_Table const& a1);
    unknown_return_t DeleteReportObject(edraw::Entry_Attached_Report_Obj const& a1);
    unknown_return_t FindReportObject(edraw::Entry_Attached_Report_Obj const& a1);
    unknown_return_t FindReportObjectConst(edraw::Entry_Attached_Report_Obj const& a1) const;
    // edraw::Entry_Attached_Table::HitTest(ERECT const&, unsigned int, unsigned short, int, edraw::ENTREPORT const&, FinVector<edraw::HitList_Item>&) const: not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t operator=(edraw::Entry_Attached_Table const& a1);
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edraw::Entry_Attached_Table, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(edraw::Entry_Attached_Table, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(edraw::Entry_Attached_Table, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(edraw::Entry_Attached_Table, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(edraw::Entry_Attached_Table, field_0x0050) == 0x50, "");
static_assert(__builtin_offsetof(edraw::Entry_Attached_Table, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(edraw::Entry_Attached_Table, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(edraw::Entry_Attached_Table, field_0x0078) == 0x78, "");
#pragma clang diagnostic pop
```
