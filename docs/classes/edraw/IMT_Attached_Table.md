# `edraw::IMT_Attached_Table`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 16, constructor 4, destructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 336 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 19 in 2 file ranges | [559](../../source-files/559-REPORTS.CPP.md) (18), [482](../../source-files/482-EPageMgr.cpp.md) (1) |
| Declared in the header | 18 functions; 1 commented out with a reason | |
| Fields | 12 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | write 2×1; write 4×1 | 2 | `int32_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | write 8×3; write 16×1 | 3 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0028` | 8 | write 8×3; write 16×1 | 3 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0048` | 8 | write 8×3; write 16×1 | 3 | `int64_t` **slot** | `field_0x0048` **slot** | observed accesses |
| `0x0068` | 8 | write 8×3; write 16×1 | 3 | `int64_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x0088` | 8 | write 8×3; write 16×1 | 3 | `int64_t` **slot** | `field_0x0088` **slot** | observed accesses |
| `0x00a8` | 8 | write 8×3; write 16×1 | 3 | `int64_t` **slot** | `field_0x00a8` **slot** | observed accesses |
| `0x00c8` | 8 | write 8×3; write 16×1 | 3 | `int64_t` **slot** | `field_0x00c8` **slot** | observed accesses |
| `0x00e8` | 8 | write 8×3; write 16×1 | 3 | `int64_t` **slot** | `field_0x00e8` **slot** | observed accesses |
| `0x0108` | 8 | write 8×3; write 16×1 | 3 | `int64_t` **slot** | `field_0x0108` **slot** | observed accesses |
| `0x0128` | 8 | write 8×3; write 16×1 | 3 | `int64_t` **slot** | `field_0x0128` **slot** | observed accesses |
| `0x0148` | 8 | write 8×2; write 16×1 | 3 | `int64_t` **slot** | `field_0x0148` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1007f6b64` | `edraw::IMT_Attached_Table::~IMT_Attached_Table()` | destructor | none | none | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x10092c23c` | `edraw::IMT_Attached_Table::IMT_Attached_Table()` | constructor | none | none | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092c52c` | `edraw::IMT_Attached_Table::IMT_Attached_Table(edraw::IMT_Attached_Table const&)` | constructor | none | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092c7bc` | `edraw::IMT_Attached_Table::HitTest(ERECT const&, unsigned int, int, edraw::IMTRACKER const&, FinVector<edraw::HitList_Item>&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092eb54` | `edraw::IMT_Attached_Table::FindReportObject(edraw::Clef_Object const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092f530` | `edraw::IMT_Attached_Table::FindReportObject(edraw::Chord_Object const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092f83c` | `edraw::IMT_Attached_Table::FindReportObject(edraw::IMT_Attached_Report_Obj const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x10092fba0` | `edraw::IMT_Attached_Table::DeleteReportObject(edraw::IMT_Attached_Report_Obj const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100930ad0` | `edraw::IMT_Attached_Table::AddReportObject(edraw::Clef_Object const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100930d38` | `edraw::IMT_Attached_Table::AddReportObject(edraw::Key_Sig_Object const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100930f90` | `edraw::IMT_Attached_Table::AddReportObject(edraw::Time_Sig_Object const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009311e8` | `edraw::IMT_Attached_Table::AddReportObject(edraw::Repeat_Object const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009313e0` | `edraw::IMT_Attached_Table::AddReportObject(edraw::Meas_Att_Text_Object const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100931638` | `edraw::IMT_Attached_Table::AddReportObject(edraw::Meas_Att_Ossia_Object const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100931890` | `edraw::IMT_Attached_Table::AddReportObject(edraw::Expression_Object const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100931ab8` | `edraw::IMT_Attached_Table::AddReportObject(edraw::Meas_Number_Object const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100931d28` | `edraw::IMT_Attached_Table::AddReportObject(edraw::AudioClip_Object const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100931f68` | `edraw::IMT_Attached_Table::AddReportObject(edraw::Chord_Object const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x1009321b8` | `edraw::IMT_Attached_Table::AddReportObject(edraw::Fretboard_Object const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edraw/IMT_Attached_Table.h`.

<!-- header: edraw/IMT_Attached_Table.h -->
```cpp
// Draft header for `edraw::IMT_Attached_Table`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edraw {
#pragma pack(push, 1)
class IMT_Attached_Table {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses
    uint8_t unknown_0x0004[4];
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    uint8_t unknown_0x0010[24];
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    uint8_t unknown_0x0030[24];
    int64_t field_0x0048;  // +0x48, 8 bytes, observed accesses
    uint8_t unknown_0x0050[24];
    int64_t field_0x0068;  // +0x68, 8 bytes, observed accesses
    uint8_t unknown_0x0070[24];
    int64_t field_0x0088;  // +0x88, 8 bytes, observed accesses
    uint8_t unknown_0x0090[24];
    int64_t field_0x00a8;  // +0xa8, 8 bytes, observed accesses
    uint8_t unknown_0x00b0[24];
    int64_t field_0x00c8;  // +0xc8, 8 bytes, observed accesses
    uint8_t unknown_0x00d0[24];
    int64_t field_0x00e8;  // +0xe8, 8 bytes, observed accesses
    uint8_t unknown_0x00f0[24];
    int64_t field_0x0108;  // +0x108, 8 bytes, observed accesses
    uint8_t unknown_0x0110[24];
    int64_t field_0x0128;  // +0x128, 8 bytes, observed accesses
    uint8_t unknown_0x0130[24];
    int64_t field_0x0148;  // +0x148, 8 bytes, observed accesses
    // Constructors and destructor.
    ~IMT_Attached_Table();
    IMT_Attached_Table();
    IMT_Attached_Table(edraw::IMT_Attached_Table const& a1);
    // Methods.
    unknown_return_t AddReportObject(edraw::AudioClip_Object const& a1);
    unknown_return_t AddReportObject(edraw::Chord_Object const& a1);
    unknown_return_t AddReportObject(edraw::Clef_Object const& a1);
    unknown_return_t AddReportObject(edraw::Expression_Object const& a1);
    unknown_return_t AddReportObject(edraw::Fretboard_Object const& a1);
    unknown_return_t AddReportObject(edraw::Key_Sig_Object const& a1);
    unknown_return_t AddReportObject(edraw::Meas_Att_Ossia_Object const& a1);
    unknown_return_t AddReportObject(edraw::Meas_Att_Text_Object const& a1);
    unknown_return_t AddReportObject(edraw::Meas_Number_Object const& a1);
    unknown_return_t AddReportObject(edraw::Repeat_Object const& a1);
    unknown_return_t AddReportObject(edraw::Time_Sig_Object const& a1);
    unknown_return_t DeleteReportObject(edraw::IMT_Attached_Report_Obj const& a1);
    unknown_return_t FindReportObject(edraw::Chord_Object const& a1);
    unknown_return_t FindReportObject(edraw::Clef_Object const& a1);
    unknown_return_t FindReportObject(edraw::IMT_Attached_Report_Obj const& a1);
    // edraw::IMT_Attached_Table::HitTest(ERECT const&, unsigned int, int, edraw::IMTRACKER const&, FinVector<edraw::HitList_Item>&, bool) const: not declared because `FinVector` is used with inconsistent template arguments.
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edraw::IMT_Attached_Table, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(edraw::IMT_Attached_Table, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(edraw::IMT_Attached_Table, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(edraw::IMT_Attached_Table, field_0x0048) == 0x48, "");
static_assert(__builtin_offsetof(edraw::IMT_Attached_Table, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(edraw::IMT_Attached_Table, field_0x0088) == 0x88, "");
static_assert(__builtin_offsetof(edraw::IMT_Attached_Table, field_0x00a8) == 0xa8, "");
static_assert(__builtin_offsetof(edraw::IMT_Attached_Table, field_0x00c8) == 0xc8, "");
static_assert(__builtin_offsetof(edraw::IMT_Attached_Table, field_0x00e8) == 0xe8, "");
static_assert(__builtin_offsetof(edraw::IMT_Attached_Table, field_0x0108) == 0x108, "");
static_assert(__builtin_offsetof(edraw::IMT_Attached_Table, field_0x0128) == 0x128, "");
static_assert(__builtin_offsetof(edraw::IMT_Attached_Table, field_0x0148) == 0x148, "");
#pragma clang diagnostic pop
```
