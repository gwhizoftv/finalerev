# `edraw::Multi_Inst_Attached_Table`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 8, destructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 72 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 9 in 1 file range | [559](../../source-files/559-REPORTS.CPP.md) (9) |
| Declared in the header | 8 functions; 1 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0020` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0040` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0040` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100932770` | `edraw::Multi_Inst_Attached_Table::HitTest(ERECT const&, unsigned int, FinVector<edraw::HitList_Item>&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100932c78` | `edraw::Multi_Inst_Attached_Table::AddReportObject(edraw::Group_Repeat_Object const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100932d34` | `edraw::Multi_Inst_Attached_Table::AddReportObject(edraw::Group_Name_Object const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100932e04` | `edraw::Multi_Inst_Attached_Table::AddReportObject(edraw::Group_Bracket_Object const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100933188` | `edraw::Multi_Inst_Attached_Table::FindReportObject(edraw::Group_Name_Object const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009331fc` | `edraw::Multi_Inst_Attached_Table::FindReportObject(edraw::Group_Bracket_Object const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093368c` | `edraw::Multi_Inst_Attached_Table::FindReportObject(edraw::Multi_Inst_Attached_Report_Obj const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100933c64` | `edraw::Multi_Inst_Attached_Table::DeleteReportObject(edraw::Multi_Inst_Attached_Report_Obj const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093a56c` | `edraw::Multi_Inst_Attached_Table::~Multi_Inst_Attached_Table()` | destructor | none | none | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edraw/Multi_Inst_Attached_Table.h`.

<!-- header: edraw/Multi_Inst_Attached_Table.h -->
```cpp
// Draft header for `edraw::Multi_Inst_Attached_Table`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edraw {
#pragma pack(push, 1)
class Multi_Inst_Attached_Table {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    uint8_t unknown_0x0008[24];
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    uint8_t unknown_0x0028[24];
    int64_t field_0x0040;  // +0x40, 8 bytes, observed accesses
    // Constructors and destructor.
    ~Multi_Inst_Attached_Table();
    // Methods.
    unknown_return_t AddReportObject(edraw::Group_Bracket_Object const& a1);
    unknown_return_t AddReportObject(edraw::Group_Name_Object const& a1);
    unknown_return_t AddReportObject(edraw::Group_Repeat_Object const& a1);
    unknown_return_t DeleteReportObject(edraw::Multi_Inst_Attached_Report_Obj const& a1);
    unknown_return_t FindReportObject(edraw::Group_Bracket_Object const& a1) const;
    unknown_return_t FindReportObject(edraw::Group_Name_Object const& a1) const;
    unknown_return_t FindReportObject(edraw::Multi_Inst_Attached_Report_Obj const& a1);
    // edraw::Multi_Inst_Attached_Table::HitTest(ERECT const&, unsigned int, FinVector<edraw::HitList_Item>&) const: not declared because `FinVector` is used with inconsistent template arguments.
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edraw::Multi_Inst_Attached_Table, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(edraw::Multi_Inst_Attached_Table, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(edraw::Multi_Inst_Attached_Table, field_0x0040) == 0x40, "");
#pragma clang diagnostic pop
```
