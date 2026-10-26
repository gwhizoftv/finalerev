# `edraw::Multi_Note_Attached_Table`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 7 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 7 in 1 file range | [559](../../source-files/559-REPORTS.CPP.md) (7) |
| Declared in the header | 6 functions; 1 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10093290c` | `edraw::Multi_Note_Attached_Table::HitTest(ERECT const&, unsigned int, FinVector<edraw::HitList_Item>&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100932ed4` | `edraw::Multi_Note_Attached_Table::AddReportObject(edraw::Tie_Object const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100932f84` | `edraw::Multi_Note_Attached_Table::AddReportObject(edraw::Note_Att_Smartshape_Object const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100933278` | `edraw::Multi_Note_Attached_Table::FindReportObject(edraw::Tie_Object const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009332f4` | `edraw::Multi_Note_Attached_Table::FindReportObject(edraw::Note_Att_Smartshape_Object const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009337c0` | `edraw::Multi_Note_Attached_Table::FindReportObject(edraw::Multi_Note_Attached_Report_Obj const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100933d60` | `edraw::Multi_Note_Attached_Table::DeleteReportObject(edraw::Multi_Note_Attached_Report_Obj const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edraw/Multi_Note_Attached_Table.h`.

<!-- header: edraw/Multi_Note_Attached_Table.h -->
```cpp
// Draft header for `edraw::Multi_Note_Attached_Table`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edraw {
#pragma pack(push, 1)
class Multi_Note_Attached_Table {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    // Methods.
    unknown_return_t AddReportObject(edraw::Note_Att_Smartshape_Object const& a1);
    unknown_return_t AddReportObject(edraw::Tie_Object const& a1);
    unknown_return_t DeleteReportObject(edraw::Multi_Note_Attached_Report_Obj const& a1);
    unknown_return_t FindReportObject(edraw::Multi_Note_Attached_Report_Obj const& a1);
    unknown_return_t FindReportObject(edraw::Note_Att_Smartshape_Object const& a1) const;
    unknown_return_t FindReportObject(edraw::Tie_Object const& a1) const;
    // edraw::Multi_Note_Attached_Table::HitTest(ERECT const&, unsigned int, FinVector<edraw::HitList_Item>&) const: not declared because `FinVector` is used with inconsistent template arguments.
};
#pragma pack(pop)
}
```
