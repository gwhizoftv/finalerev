# `ShapeExpression`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 10, constructor 6, destructor 2, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 288 bytes (allocation) | `operator new(288)` before its constructor |
| Polymorphic | yes: vtable `0x1028dff48`, 6 slots in its first group | decoded vtable |
| Base classes | `ShapeExprDef` (public) | typeinfo |
| Functions | 15 in 1 file range | [155](../../../source-files/155-ShapeExpr.cpp.md) (15) |
| Declared in the header | 15 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x00c0` | 1 | write 1×2 | 2 | `uint8_t` **slot** | `field_0x00c0` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `ShapeExpression::~ShapeExpression()` | [155](../../../source-files/155-ShapeExpr.cpp.md) |
| 1 | function `ShapeExpression::~ShapeExpression()` | [155](../../../source-files/155-ShapeExpr.cpp.md) |
| 2 | function `ShapeExpression::LoadShapeExpression(unsigned short)` | [155](../../../source-files/155-ShapeExpr.cpp.md) |
| 3 | function `ShapeExpression::SaveShapeExpression(unsigned short) const` | [155](../../../source-files/155-ShapeExpr.cpp.md) |
| 4 | function `ShapeExpression::SetExprPlaySettings(ExprPlay const&)` | [155](../../../source-files/155-ShapeExpr.cpp.md) |
| 5 | function `ShapeExpression::SaveShapeExpressionThis() const` | [155](../../../source-files/155-ShapeExpr.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1002dc298` | `ShapeExpression::ShapeExpression()` | constructor | none | none | [155](../../../source-files/155-ShapeExpr.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dc368` | `ShapeExpression::ShapeExpression(unsigned short)` | constructor | none | `a1` **slots** | [155](../../../source-files/155-ShapeExpr.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dc46c` | `ShapeExpression::ShapeExpression(ShapeExpression const&)` | constructor | none | `a1` **slots** | [155](../../../source-files/155-ShapeExpr.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dc524` | `ShapeExpression::operator=(ShapeExpression const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [155](../../../source-files/155-ShapeExpr.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dc5a8` | `ShapeExpression::LoadShapeExpression(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [155](../../../source-files/155-ShapeExpr.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dc790` | `ShapeExpression::~ShapeExpression()` | destructor | none | none | [155](../../../source-files/155-ShapeExpr.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dc7d0` | `ShapeExpression::SaveShapeExpression(unsigned short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [155](../../../source-files/155-ShapeExpr.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dc8ec` | `ShapeExpression::SaveShapeExpressionThis() const` | method | `unknown_return_t` **slot** | none | [155](../../../source-files/155-ShapeExpr.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dc900` | `ShapeExpression::IsEquivalent(ShapeExpression const&, ShapeExpression const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [155](../../../source-files/155-ShapeExpr.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dcb68` | `ShapeExpression::DeleteShallow(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [155](../../../source-files/155-ShapeExpr.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dcba4` | `ShapeExpression::Delete(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [155](../../../source-files/155-ShapeExpr.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dcc78` | `ShapeExpression::DuplicateShapeExpression(unsigned short, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [155](../../../source-files/155-ShapeExpr.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dcdac` | `ShapeExpression::DeleteLibraryElementAndClose(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [155](../../../source-files/155-ShapeExpr.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dce48` | `ShapeExpression::SwapShapeExpression(unsigned short, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [155](../../../source-files/155-ShapeExpr.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:155` |
| `0x1002dd1e4` | `ShapeExpression::SetExprPlaySettings(ExprPlay const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [155](../../../source-files/155-ShapeExpr.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:155` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/ShapeExpression.h`.

<!-- header: global/S/ShapeExpression.h -->
```cpp
// Draft header for `ShapeExpression`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/S/ShapeExprDef.h"

#pragma pack(push, 1)
class ShapeExpression : public ShapeExprDef {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x006a[86];
    uint8_t field_0x00c0;  // +0xc0, 1 bytes, observed accesses
    uint8_t unknown_0x00c1[95];
    // Virtual functions in vtable slot order.
    virtual ~ShapeExpression();  // slot 0
    virtual unknown_return_t LoadShapeExpression(unsigned short a1);  // slot 2
    virtual unknown_return_t SaveShapeExpression(unsigned short a1) const;  // slot 3
    virtual unknown_return_t SetExprPlaySettings(ExprPlay const& a1);  // slot 4
    virtual unknown_return_t SaveShapeExpressionThis() const;  // slot 5
    // Constructors and destructor.
    ShapeExpression();
    ShapeExpression(unsigned short a1);
    ShapeExpression(ShapeExpression const& a1);
    // Methods.
    unknown_return_t Delete(unsigned short a1);
    unknown_return_t DeleteLibraryElementAndClose(unsigned short a1);
    unknown_return_t DeleteShallow(unsigned short a1);
    unknown_return_t DuplicateShapeExpression(unsigned short a1, unsigned short a2);
    unknown_return_t IsEquivalent(ShapeExpression const& a1, ShapeExpression const& a2, bool a3);
    unknown_return_t SwapShapeExpression(unsigned short a1, unsigned short a2);
    unknown_return_t operator=(ShapeExpression const& a1);
};
#pragma pack(pop)

static_assert(sizeof(ShapeExpression) == 288, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ShapeExpression, field_0x00c0) == 0xc0, "");
#pragma clang diagnostic pop
```
