# `ftool::expr_tool::ExpressionDragHelper`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3, destructor 3 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 120 bytes | |
| Polymorphic | yes: vtable `0x1028fb550`, 4 slots in its first group | decoded vtable |
| Base classes | `FinDragHelper` (public) | typeinfo |
| Functions | 4 in 1 file range | [421](../../source-files/421-DYNROTS.CPP.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0070` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0070` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `ftool::expr_tool::ExpressionDragHelper::~ExpressionDragHelper()` | [421](../../source-files/421-DYNROTS.CPP.md) |
| 1 | function `ftool::expr_tool::ExpressionDragHelper::~ExpressionDragHelper()` | [421](../../source-files/421-DYNROTS.CPP.md) |
| 2 | function `ftool::expr_tool::ExpressionDragHelper::UpdateStartDrag()` | [421](../../source-files/421-DYNROTS.CPP.md) |
| 3 | function `ftool::expr_tool::ExpressionDragHelper::UpdateEndDrag()` | [421](../../source-files/421-DYNROTS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10070722c` | `ftool::expr_tool::ExpressionDragHelper::UpdateTrackMouseCallback(int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [421](../../source-files/421-DYNROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x10070a9f4` | `ftool::expr_tool::ExpressionDragHelper::UpdateStartDrag()` | method | `unknown_return_t` **slot** | none | [421](../../source-files/421-DYNROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x10070abb0` | `ftool::expr_tool::ExpressionDragHelper::UpdateEndDrag()` | method | `unknown_return_t` **slot** | none | [421](../../source-files/421-DYNROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x10070bcac` | `ftool::expr_tool::ExpressionDragHelper::~ExpressionDragHelper()` | destructor | none | none | [421](../../source-files/421-DYNROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:421` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/ftool/expr_tool.ExpressionDragHelper.h`.

<!-- header: ftool/expr_tool.ExpressionDragHelper.h -->
```cpp
// Draft header for `ftool::expr_tool::ExpressionDragHelper`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/F/FinDragHelper.h"

namespace ftool { namespace expr_tool {
#pragma pack(push, 1)
class ExpressionDragHelper : public FinDragHelper {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0070;  // +0x70, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~ExpressionDragHelper();  // slot 0
    virtual unknown_return_t UpdateStartDrag();  // slot 2
    virtual unknown_return_t UpdateEndDrag();  // slot 3
    // Methods.
    unknown_return_t UpdateTrackMouseCallback(int a1, int a2);
};
#pragma pack(pop)
}}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ftool::expr_tool::ExpressionDragHelper, field_0x0070) == 0x70, "");
#pragma clang diagnostic pop
```
