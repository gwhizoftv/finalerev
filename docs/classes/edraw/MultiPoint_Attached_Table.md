# `edraw::MultiPoint_Attached_Table`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 18, destructor 1, constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 264 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 20 in 2 file ranges | [559](../../source-files/559-REPORTS.CPP.md) (19), [482](../../source-files/482-EPageMgr.cpp.md) (1) |
| Declared in the header | 19 functions; 1 commented out with a reason | |
| Fields | 9 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×1; write 8×1; write 16×1 | 3 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0020` | 8 | read 8×1; write 8×1; write 16×1 | 3 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0040` | 8 | read 8×1; write 8×1; write 16×1 | 3 | `int64_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0060` | 8 | read 8×1; write 16×1 | 2 | `int64_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x0080` | 8 | read 8×1; write 16×1 | 2 | `int64_t` **slot** | `field_0x0080` **slot** | observed accesses |
| `0x00a0` | 8 | read 8×1; write 16×1 | 2 | `int64_t` **slot** | `field_0x00a0` **slot** | observed accesses |
| `0x00c0` | 8 | read 8×1; write 8×1; write 16×1 | 3 | `int64_t` **slot** | `field_0x00c0` **slot** | observed accesses |
| `0x00e0` | 8 | read 8×1; write 8×1; write 16×1 | 3 | `int64_t` **slot** | `field_0x00e0` **slot** | observed accesses |
| `0x0100` | 8 | write 8×1; write 16×1 | 2 | `int64_t` **slot** | `field_0x0100` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1007f66cc` | `edraw::MultiPoint_Attached_Table::~MultiPoint_Attached_Table()` | destructor | none | none | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x100932408` | `edraw::MultiPoint_Attached_Table::MultiPoint_Attached_Table()` | constructor | none | none | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009324c0` | `edraw::MultiPoint_Attached_Table::Clear()` | method | `unknown_return_t` **slot** | none | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100932588` | `edraw::MultiPoint_Attached_Table::HitTest(ERECT const&, unsigned int, FinVector<edraw::HitList_Item>&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100932a54` | `edraw::MultiPoint_Attached_Table::AddReportObject(edraw::Meas_Att_Smartshape_Object const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100932ae8` | `edraw::MultiPoint_Attached_Table::AddReportObject(edraw::Entry_Att_Smartshape_Object const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100932b80` | `edraw::MultiPoint_Attached_Table::AddReportObject(edraw::Tuplet_Object const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100932c70` | `edraw::MultiPoint_Attached_Table::AddReportObject(edraw::Group_Repeat_Object const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100932d2c` | `edraw::MultiPoint_Attached_Table::AddReportObject(edraw::Group_Name_Object const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100932dfc` | `edraw::MultiPoint_Attached_Table::AddReportObject(edraw::Group_Bracket_Object const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100932ecc` | `edraw::MultiPoint_Attached_Table::AddReportObject(edraw::Tie_Object const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100932f7c` | `edraw::MultiPoint_Attached_Table::AddReportObject(edraw::Note_Att_Smartshape_Object const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100933014` | `edraw::MultiPoint_Attached_Table::AddReportObject(edraw::Lyric_Att_Smartshape_Object const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009330ac` | `edraw::MultiPoint_Attached_Table::FindReportObject(edraw::Meas_Att_Smartshape_Object const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100933118` | `edraw::MultiPoint_Attached_Table::FindReportObject(edraw::Entry_Att_Smartshape_Object const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100933270` | `edraw::MultiPoint_Attached_Table::FindReportObject(edraw::Tie_Object const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009332ec` | `edraw::MultiPoint_Attached_Table::FindReportObject(edraw::Note_Att_Smartshape_Object const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093335c` | `edraw::MultiPoint_Attached_Table::FindReportObject(edraw::Lyric_Att_Smartshape_Object const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009333cc` | `edraw::MultiPoint_Attached_Table::FindReportObject(edraw::MultiPoint_Report_Obj const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10093395c` | `edraw::MultiPoint_Attached_Table::DeleteReportObject(edraw::MultiPoint_Report_Obj const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edraw/MultiPoint_Attached_Table.h`.

<!-- header: edraw/MultiPoint_Attached_Table.h -->
```cpp
// Draft header for `edraw::MultiPoint_Attached_Table`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edraw {
#pragma pack(push, 1)
class MultiPoint_Attached_Table {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    uint8_t unknown_0x0008[24];
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    uint8_t unknown_0x0028[24];
    int64_t field_0x0040;  // +0x40, 8 bytes, observed accesses
    uint8_t unknown_0x0048[24];
    int64_t field_0x0060;  // +0x60, 8 bytes, observed accesses
    uint8_t unknown_0x0068[24];
    int64_t field_0x0080;  // +0x80, 8 bytes, observed accesses
    uint8_t unknown_0x0088[24];
    int64_t field_0x00a0;  // +0xa0, 8 bytes, observed accesses
    uint8_t unknown_0x00a8[24];
    int64_t field_0x00c0;  // +0xc0, 8 bytes, observed accesses
    uint8_t unknown_0x00c8[24];
    int64_t field_0x00e0;  // +0xe0, 8 bytes, observed accesses
    uint8_t unknown_0x00e8[24];
    int64_t field_0x0100;  // +0x100, 8 bytes, observed accesses
    // Constructors and destructor.
    ~MultiPoint_Attached_Table();
    MultiPoint_Attached_Table();
    // Methods.
    unknown_return_t AddReportObject(edraw::Entry_Att_Smartshape_Object const& a1);
    unknown_return_t AddReportObject(edraw::Group_Bracket_Object const& a1);
    unknown_return_t AddReportObject(edraw::Group_Name_Object const& a1);
    unknown_return_t AddReportObject(edraw::Group_Repeat_Object const& a1);
    unknown_return_t AddReportObject(edraw::Lyric_Att_Smartshape_Object const& a1);
    unknown_return_t AddReportObject(edraw::Meas_Att_Smartshape_Object const& a1);
    unknown_return_t AddReportObject(edraw::Note_Att_Smartshape_Object const& a1);
    unknown_return_t AddReportObject(edraw::Tie_Object const& a1);
    unknown_return_t AddReportObject(edraw::Tuplet_Object const& a1);
    unknown_return_t Clear();
    unknown_return_t DeleteReportObject(edraw::MultiPoint_Report_Obj const& a1);
    unknown_return_t FindReportObject(edraw::Entry_Att_Smartshape_Object const& a1) const;
    unknown_return_t FindReportObject(edraw::Lyric_Att_Smartshape_Object const& a1) const;
    unknown_return_t FindReportObject(edraw::Meas_Att_Smartshape_Object const& a1) const;
    unknown_return_t FindReportObject(edraw::MultiPoint_Report_Obj const& a1);
    unknown_return_t FindReportObject(edraw::Note_Att_Smartshape_Object const& a1) const;
    unknown_return_t FindReportObject(edraw::Tie_Object const& a1) const;
    // edraw::MultiPoint_Attached_Table::HitTest(ERECT const&, unsigned int, FinVector<edraw::HitList_Item>&) const: not declared because `FinVector` is used with inconsistent template arguments.
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edraw::MultiPoint_Attached_Table, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(edraw::MultiPoint_Attached_Table, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(edraw::MultiPoint_Attached_Table, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(edraw::MultiPoint_Attached_Table, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(edraw::MultiPoint_Attached_Table, field_0x0080) == 0x80, "");
static_assert(__builtin_offsetof(edraw::MultiPoint_Attached_Table, field_0x00a0) == 0xa0, "");
static_assert(__builtin_offsetof(edraw::MultiPoint_Attached_Table, field_0x00c0) == 0xc0, "");
static_assert(__builtin_offsetof(edraw::MultiPoint_Attached_Table, field_0x00e0) == 0xe0, "");
static_assert(__builtin_offsetof(edraw::MultiPoint_Attached_Table, field_0x0100) == 0x100, "");
#pragma clang diagnostic pop
```
