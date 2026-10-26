# `ftool::expr_tool::ExprSelection`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 5 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 88 bytes (exact) | `std::vector<ftool::expr_tool::ExprSelection>` holds `SIZE_MAX / 88` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 5 in 1 file range | [446](../../source-files/446-DYNAMICS.CPP.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0014` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0018` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0022` | 2 | read 2×5; write 2×1 | 4 | `int16_t` **slot** | `field_0x0022` **slot** | observed accesses |
| `0x0026` | 2 | read 2×5 | 4 | `int16_t` **slot** | `field_0x0026` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10076e95c` | `ftool::expr_tool::ExprSelection::GetMasterExpressionPtr(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [446](../../source-files/446-DYNAMICS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076ffa4` | `ftool::expr_tool::ExprSelection::AllowReattach() const` | method | `unknown_return_t` **slot** | none | [446](../../source-files/446-DYNAMICS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076ffe8` | `ftool::expr_tool::ExprSelection::IsGroupMaster() const` | method | `unknown_return_t` **slot** | none | [446](../../source-files/446-DYNAMICS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x1007731f4` | `ftool::expr_tool::ExprSelection::Update(short, short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [446](../../source-files/446-DYNAMICS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x1007732d0` | `ftool::expr_tool::ExprSelection::IsMasterSelected() const` | method | `unknown_return_t` **slot** | none | [446](../../source-files/446-DYNAMICS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:446` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/ftool/expr_tool.ExprSelection.h`.

<!-- header: ftool/expr_tool.ExprSelection.h -->
```cpp
// Draft header for `ftool::expr_tool::ExprSelection`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace ftool { namespace expr_tool {
#pragma pack(push, 1)
class ExprSelection {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[20];
    int16_t field_0x0014;  // +0x14, 2 bytes, observed accesses
    uint8_t unknown_0x0016[2];
    int16_t field_0x0018;  // +0x18, 2 bytes, observed accesses
    uint8_t unknown_0x001a[6];
    int16_t field_0x0020;  // +0x20, 2 bytes, observed accesses
    int16_t field_0x0022;  // +0x22, 2 bytes, observed accesses
    uint8_t unknown_0x0024[2];
    int16_t field_0x0026;  // +0x26, 2 bytes, observed accesses
    uint8_t unknown_0x0028[48];
    // Methods.
    unknown_return_t AllowReattach() const;
    unknown_return_t GetMasterExpressionPtr(bool a1) const;
    unknown_return_t IsGroupMaster() const;
    unknown_return_t IsMasterSelected() const;
    unknown_return_t Update(short a1, short a2, short a3, short a4);
};
#pragma pack(pop)
}}

static_assert(sizeof(ftool::expr_tool::ExprSelection) == 88, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ftool::expr_tool::ExprSelection, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(ftool::expr_tool::ExprSelection, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(ftool::expr_tool::ExprSelection, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(ftool::expr_tool::ExprSelection, field_0x0022) == 0x22, "");
static_assert(__builtin_offsetof(ftool::expr_tool::ExprSelection, field_0x0026) == 0x26, "");
#pragma clang diagnostic pop
```
