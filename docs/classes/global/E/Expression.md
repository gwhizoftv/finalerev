# `Expression`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 14, constructor 3, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 24 bytes | |
| Polymorphic | yes: vtable `0x1028ef3f8`, 2 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 17 in 1 file range | [302](../../../source-files/302-DRAWLINS.CPP.md) (17) |
| Declared in the header | 17 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | read 8×17; write 8×4; write 16×1 | 18 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×13; write 8×2 | 14 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `Expression::~Expression()` | [302](../../../source-files/302-DRAWLINS.CPP.md) |
| 1 | function `Expression::~Expression()` | [302](../../../source-files/302-DRAWLINS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10050e17c` | `Expression::Expression()` | constructor | none | none | [302](../../../source-files/302-DRAWLINS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:302` |
| `0x10050e190` | `Expression::Expression(unsigned short, bool, short)` | constructor | none | `a1`, `a2`, `a3` **slots** | [302](../../../source-files/302-DRAWLINS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:302` |
| `0x10050e22c` | `Expression::~Expression()` | destructor | none | none | [302](../../../source-files/302-DRAWLINS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:302` |
| `0x10050e2d4` | `Expression::LoadExpression(unsigned short, bool, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [302](../../../source-files/302-DRAWLINS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:302` |
| `0x10050e3c0` | `Expression::IsTextExpression() const` | method | `unknown_return_t` **slot** | none | [302](../../../source-files/302-DRAWLINS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:302` |
| `0x10050e3d0` | `Expression::SaveExpression(unsigned short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [302](../../../source-files/302-DRAWLINS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:302` |
| `0x10050e3ec` | `Expression::UpdateCategoryFonts()` | method | `unknown_return_t` **slot** | none | [302](../../../source-files/302-DRAWLINS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:302` |
| `0x10050e3fc` | `Expression::GetCategoryID() const` | method | `unknown_return_t` **slot** | none | [302](../../../source-files/302-DRAWLINS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:302` |
| `0x10050e414` | `Expression::SetCategoryID(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [302](../../../source-files/302-DRAWLINS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:302` |
| `0x10050e434` | `Expression::SetUseCategoryFonts(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [302](../../../source-files/302-DRAWLINS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:302` |
| `0x10050e45c` | `Expression::ReplaceFontsWithCategoryFonts(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [302](../../../source-files/302-DRAWLINS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:302` |
| `0x10050e46c` | `Expression::GetUseCategoryPositioning() const` | method | `unknown_return_t` **slot** | none | [302](../../../source-files/302-DRAWLINS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:302` |
| `0x10050e488` | `Expression::SetUseCategoryPositioning(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [302](../../../source-files/302-DRAWLINS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:302` |
| `0x10050e4b0` | `Expression::GetBreakMultimeasureRest() const` | method | `unknown_return_t` **slot** | none | [302](../../../source-files/302-DRAWLINS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:302` |
| `0x10050e4e0` | `Expression::SetBreakMultimeasureRest(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [302](../../../source-files/302-DRAWLINS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:302` |
| `0x10050e520` | `Expression::GetMeasExprAlign() const` | method | `unknown_return_t` **slot** | none | [302](../../../source-files/302-DRAWLINS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:302` |
| `0x10050e538` | `Expression::SetMeasExprAlign(MeasExprAlign const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [302](../../../source-files/302-DRAWLINS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:302` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/E/Expression.h`.

<!-- header: global/E/Expression.h -->
```cpp
// Draft header for `Expression`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class Expression {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~Expression();  // slot 0
    // Constructors and destructor.
    Expression();
    Expression(unsigned short a1, bool a2, short a3);
    // Methods.
    unknown_return_t GetBreakMultimeasureRest() const;
    unknown_return_t GetCategoryID() const;
    unknown_return_t GetMeasExprAlign() const;
    unknown_return_t GetUseCategoryPositioning() const;
    unknown_return_t IsTextExpression() const;
    unknown_return_t LoadExpression(unsigned short a1, bool a2, short a3);
    unknown_return_t ReplaceFontsWithCategoryFonts(short a1);
    unknown_return_t SaveExpression(unsigned short a1) const;
    unknown_return_t SetBreakMultimeasureRest(bool a1);
    unknown_return_t SetCategoryID(short a1);
    unknown_return_t SetMeasExprAlign(MeasExprAlign const& a1);
    unknown_return_t SetUseCategoryFonts(bool a1);
    unknown_return_t SetUseCategoryPositioning(bool a1);
    unknown_return_t UpdateCategoryFonts();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(Expression, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(Expression, field_0x0010) == 0x10, "");
#pragma clang diagnostic pop
```
