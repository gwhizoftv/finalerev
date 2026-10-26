# `ftool::expr_tool::OnScoreShapeStuff`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 8, destructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 238 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 9 in 3 file ranges | [446](../../source-files/446-DYNAMICS.CPP.md) (7), [2](../../source-files/002-findata.cpp.md) (1), [421](../../source-files/421-DYNROTS.CPP.md) (1) |
| Declared in the header | 9 functions; 0 commented out with a reason | |
| Fields | 10 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0002` | 2 | read 2×2 | 2 | `int16_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0004` | 2 | read 2×9 | 3 | `int16_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0006` | 2 | read 2×5 | 2 | `int16_t` **slot** | `field_0x0006` **slot** | observed accesses |
| `0x0008` | 2 | read 2×2; write 2×1 | 2 | `int16_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x00d0` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x00d0` **slot** | observed accesses |
| `0x00de` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x00de` **slot** | observed accesses |
| `0x00e0` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x00e0` **slot** | observed accesses |
| `0x00e2` | 2 | read 2×1; write 2×1 | 1 | `int16_t` **slot** | `field_0x00e2` **slot** | observed accesses |
| `0x00e6` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x00e6` **slot** | observed accesses |
| `0x00ec` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x00ec` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100008e7c` | `ftool::expr_tool::OnScoreShapeStuff::~OnScoreShapeStuff()` | destructor | none | none | [2](../../source-files/002-findata.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:2` |
| `0x10070b6b0` | `ftool::expr_tool::OnScoreShapeStuff::DrawMeasExpression(bool, UpdateRectList*) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [421](../../source-files/421-DYNROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:421` |
| `0x10076eb38` | `ftool::expr_tool::OnScoreShapeStuff::UpdateExpression(bool, UpdateRectList*, ftool::expr_tool::ExprSelection*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [446](../../source-files/446-DYNAMICS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x100772a80` | `ftool::expr_tool::OnScoreShapeStuff::ExitEditShape()` | method | `unknown_return_t` **slot** | none | [446](../../source-files/446-DYNAMICS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x100772ae4` | `ftool::expr_tool::OnScoreShapeStuff::MoveOnScoreShape(int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [446](../../source-files/446-DYNAMICS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x100772bc8` | `ftool::expr_tool::OnScoreShapeStuff::OnScoreShapeKeyDownEvent(TM_KEYDOWN_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [446](../../source-files/446-DYNAMICS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x100772d64` | `ftool::expr_tool::OnScoreShapeStuff::AdjustOnScoreShape(int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [446](../../source-files/446-DYNAMICS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x100772e74` | `ftool::expr_tool::OnScoreShapeStuff::SaveOnScoreShape()` | method | `unknown_return_t` **slot** | none | [446](../../source-files/446-DYNAMICS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x100772f04` | `ftool::expr_tool::OnScoreShapeStuff::OnScoreShapeMouseClickEvent(TM_MOUSECLICK_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [446](../../source-files/446-DYNAMICS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:446` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/ftool/expr_tool.OnScoreShapeStuff.h`.

<!-- header: ftool/expr_tool.OnScoreShapeStuff.h -->
```cpp
// Draft header for `ftool::expr_tool::OnScoreShapeStuff`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace ftool { namespace expr_tool {
#pragma pack(push, 1)
class OnScoreShapeStuff {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[2];
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses
    uint8_t unknown_0x000a[198];
    uint8_t field_0x00d0;  // +0xd0, 1 bytes, observed accesses
    uint8_t unknown_0x00d1[13];
    int16_t field_0x00de;  // +0xde, 2 bytes, observed accesses
    int16_t field_0x00e0;  // +0xe0, 2 bytes, observed accesses
    int16_t field_0x00e2;  // +0xe2, 2 bytes, observed accesses
    uint8_t unknown_0x00e4[2];
    int16_t field_0x00e6;  // +0xe6, 2 bytes, observed accesses
    uint8_t unknown_0x00e8[4];
    int16_t field_0x00ec;  // +0xec, 2 bytes, observed accesses
    // Constructors and destructor.
    ~OnScoreShapeStuff();
    // Methods.
    unknown_return_t AdjustOnScoreShape(int a1, int a2);
    unknown_return_t DrawMeasExpression(bool a1, UpdateRectList* a2) const;
    unknown_return_t ExitEditShape();
    unknown_return_t MoveOnScoreShape(int a1, int a2);
    unknown_return_t OnScoreShapeKeyDownEvent(TM_KEYDOWN_DATA const& a1);
    unknown_return_t OnScoreShapeMouseClickEvent(TM_MOUSECLICK_DATA const& a1);
    unknown_return_t SaveOnScoreShape();
    unknown_return_t UpdateExpression(bool a1, UpdateRectList* a2, ftool::expr_tool::ExprSelection* a3);
};
#pragma pack(pop)
}}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ftool::expr_tool::OnScoreShapeStuff, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(ftool::expr_tool::OnScoreShapeStuff, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(ftool::expr_tool::OnScoreShapeStuff, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(ftool::expr_tool::OnScoreShapeStuff, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(ftool::expr_tool::OnScoreShapeStuff, field_0x00d0) == 0xd0, "");
static_assert(__builtin_offsetof(ftool::expr_tool::OnScoreShapeStuff, field_0x00de) == 0xde, "");
static_assert(__builtin_offsetof(ftool::expr_tool::OnScoreShapeStuff, field_0x00e0) == 0xe0, "");
static_assert(__builtin_offsetof(ftool::expr_tool::OnScoreShapeStuff, field_0x00e2) == 0xe2, "");
static_assert(__builtin_offsetof(ftool::expr_tool::OnScoreShapeStuff, field_0x00e6) == 0xe6, "");
static_assert(__builtin_offsetof(ftool::expr_tool::OnScoreShapeStuff, field_0x00ec) == 0xec, "");
#pragma clang diagnostic pop
```
