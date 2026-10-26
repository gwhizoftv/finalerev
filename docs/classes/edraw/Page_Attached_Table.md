# `edraw::Page_Attached_Table`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 7, constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 40 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 8 in 1 file range | [559](../../source-files/559-REPORTS.CPP.md) (8) |
| Declared in the header | 7 functions; 1 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×1; write 16×1 | 2 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0020` | 8 | read 8×1; write 16×1 | 2 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100937470` | `edraw::Page_Attached_Table::Page_Attached_Table()` | constructor | none | none | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093749c` | `edraw::Page_Attached_Table::Clear()` | method | `unknown_return_t` **slot** | none | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009374d8` | `edraw::Page_Attached_Table::HitTest(ERECT const&, unsigned int, FinVector<edraw::HitList_Item>&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100937adc` | `edraw::Page_Attached_Table::AddReportObject(edraw::Page_Att_Text_Object const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100937ddc` | `edraw::Page_Attached_Table::AddReportObject(edraw::Page_Att_Ossia_Object const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100938114` | `edraw::Page_Attached_Table::FindReportObject(edraw::Page_Att_Text_Object const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100938184` | `edraw::Page_Attached_Table::FindReportObject(edraw::Page_Attached_Report_Obj const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093825c` | `edraw::Page_Attached_Table::DeleteReportObject(edraw::Page_Attached_Report_Obj const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edraw/Page_Attached_Table.h`.

<!-- header: edraw/Page_Attached_Table.h -->
```cpp
// Draft header for `edraw::Page_Attached_Table`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edraw {
#pragma pack(push, 1)
class Page_Attached_Table {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    uint8_t unknown_0x0008[24];
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    // Constructors and destructor.
    Page_Attached_Table();
    // Methods.
    unknown_return_t AddReportObject(edraw::Page_Att_Ossia_Object const& a1);
    unknown_return_t AddReportObject(edraw::Page_Att_Text_Object const& a1);
    unknown_return_t Clear();
    unknown_return_t DeleteReportObject(edraw::Page_Attached_Report_Obj const& a1);
    unknown_return_t FindReportObject(edraw::Page_Att_Text_Object const& a1);
    unknown_return_t FindReportObject(edraw::Page_Attached_Report_Obj const& a1);
    // edraw::Page_Attached_Table::HitTest(ERECT const&, unsigned int, FinVector<edraw::HitList_Item>&) const: not declared because `FinVector` is used with inconsistent template arguments.
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edraw::Page_Attached_Table, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(edraw::Page_Attached_Table, field_0x0020) == 0x20, "");
#pragma clang diagnostic pop
```
