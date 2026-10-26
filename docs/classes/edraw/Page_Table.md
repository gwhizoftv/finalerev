# `edraw::Page_Table`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 9, constructor 4 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 58 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 11 in 2 file ranges | [559](../../source-files/559-REPORTS.CPP.md) (10), [131](../../source-files/131-DrawFinView.cpp.md) (1) |
| Declared in the header | 10 functions; 1 commented out with a reason | |
| Fields | 8 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×1; write 8×3; write 16×1 | 3 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0020` | 2 | read 2×2; write 2×1 | 2 | `int16_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0022` | 2 | read 2×2; write 2×1 | 2 | `int16_t` **slot** | `field_0x0022` **slot** | observed accesses |
| `0x0024` | 8 | write 8×1; write 16×1 | 2 | `int64_t` **slot** | `field_0x0024` **slot** | observed accesses |
| `0x002c` | 4 | read 4×1; write 8×1 | 2 | `int32_t` **slot** | `field_0x002c` **slot** | observed accesses |
| `0x0030` | 4 | read 4×2 | 1 | `int32_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0034` | 1 | read 1×1; write 1×2 | 2 | `uint8_t` **slot** | `field_0x0034` **slot** | observed accesses |
| `0x0036` | 4 | read 2×1; write 4×4 | 4 | `int32_t` **slot** | `field_0x0036` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10024ec98` | `edraw::Page_Table::InitPageTable(HPOINT*, HPOINT*, bool, EHRECT const*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [131](../../source-files/131-DrawFinView.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:131` |
| `0x1009385f8` | `edraw::Page_Table::Page_Table()` | constructor | none | none | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100938664` | `edraw::Page_Table::Page_Table(short, short, EHRECT const&)` | constructor | none | `a1`, `a2`, `a3` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100938710` | `edraw::Page_Table::ResetInitParams(short, short, EHRECT const&, EPAGERANGE*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100938820` | `edraw::Page_Table::Clear()` | method | `unknown_return_t` **slot** | none | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100938830` | `edraw::Page_Table::SetViewStyle(ViewStyle)` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100938838` | `edraw::Page_Table::HitTest(ERECT const&, unsigned int, unsigned short, FinVector<edraw::HitList_Item>&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100938b7c` | `edraw::Page_Table::AddReportObject(edraw::Page_Object const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100938ecc` | `edraw::Page_Table::FindReportObject(edraw::Page_Object const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100938f3c` | `edraw::Page_Table::GetHardPageRect(short, EHRECT&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |
| `0x100939018` | `edraw::Page_Table::GetPageRange(EPAGERANGE*) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [559](../../source-files/559-REPORTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:559` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edraw/Page_Table.h`.

<!-- header: edraw/Page_Table.h -->
```cpp
// Draft header for `edraw::Page_Table`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edraw {
#pragma pack(push, 1)
class Page_Table {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    uint8_t unknown_0x0008[24];
    int16_t field_0x0020;  // +0x20, 2 bytes, observed accesses
    int16_t field_0x0022;  // +0x22, 2 bytes, observed accesses
    int64_t field_0x0024;  // +0x24, 8 bytes, observed accesses
    int32_t field_0x002c;  // +0x2c, 4 bytes, observed accesses
    int32_t field_0x0030;  // +0x30, 4 bytes, observed accesses
    uint8_t field_0x0034;  // +0x34, 1 bytes, observed accesses
    uint8_t unknown_0x0035[1];
    int32_t field_0x0036;  // +0x36, 4 bytes, observed accesses
    // Constructors and destructor.
    Page_Table();
    Page_Table(short a1, short a2, EHRECT const& a3);
    // Methods.
    unknown_return_t AddReportObject(edraw::Page_Object const& a1);
    unknown_return_t Clear();
    unknown_return_t FindReportObject(edraw::Page_Object const& a1) const;
    unknown_return_t GetHardPageRect(short a1, EHRECT& a2) const;
    unknown_return_t GetPageRange(EPAGERANGE* a1) const;
    // edraw::Page_Table::HitTest(ERECT const&, unsigned int, unsigned short, FinVector<edraw::HitList_Item>&) const: not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t InitPageTable(HPOINT* a1, HPOINT* a2, bool a3, EHRECT const* a4);
    unknown_return_t ResetInitParams(short a1, short a2, EHRECT const& a3, EPAGERANGE* a4);
    unknown_return_t SetViewStyle(ViewStyle a1);
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edraw::Page_Table, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(edraw::Page_Table, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(edraw::Page_Table, field_0x0022) == 0x22, "");
static_assert(__builtin_offsetof(edraw::Page_Table, field_0x0024) == 0x24, "");
static_assert(__builtin_offsetof(edraw::Page_Table, field_0x002c) == 0x2c, "");
static_assert(__builtin_offsetof(edraw::Page_Table, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(edraw::Page_Table, field_0x0034) == 0x34, "");
static_assert(__builtin_offsetof(edraw::Page_Table, field_0x0036) == 0x36, "");
#pragma clang diagnostic pop
```
