# `ePolyCurve`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 14, destructor 2, constructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 48 bytes | |
| Polymorphic | yes: vtable `0x102906c88`, 14 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 16 in 1 file range | [545](../../../source-files/545-TestRegistry.cpp.md) (16) |
| Declared in the header | 15 functions; 1 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×4; read 16×8; write 32×1 | 11 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | write 8×4 | 4 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0028` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x002c` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x002c` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `ePolyCurve::~ePolyCurve()` | [545](../../../source-files/545-TestRegistry.cpp.md) |
| 1 | function `ePolyCurve::~ePolyCurve()` | [545](../../../source-files/545-TestRegistry.cpp.md) |
| 2 | function `ePolyCurve::SetStartPoint(DPOINT const&)` | [545](../../../source-files/545-TestRegistry.cpp.md) |
| 3 | function `ePolyCurve::GetEndPoint() const` | [545](../../../source-files/545-TestRegistry.cpp.md) |
| 4 | function `ePolyCurve::AddMoveTo(DPOINT const&)` | [545](../../../source-files/545-TestRegistry.cpp.md) |
| 5 | function `ePolyCurve::AddLineTo(DPOINT const&)` | [545](../../../source-files/545-TestRegistry.cpp.md) |
| 6 | function `ePolyCurve::AddCurveTo(DPOINT const&, DPOINT const&, DPOINT const&)` | [545](../../../source-files/545-TestRegistry.cpp.md) |
| 7 | function `ePolyCurve::AddCurveTo(FBezier const&)` | [545](../../../source-files/545-TestRegistry.cpp.md) |
| 8 | function `ePolyCurve::GetControlPointBoundRect() const` | [545](../../../source-files/545-TestRegistry.cpp.md) |
| 9 | function `ePolyCurve::CalcBoundRect(double, bool) const` | [545](../../../source-files/545-TestRegistry.cpp.md) |
| 10 | function `ePolyCurve::UpdateBoundRectForPenWidth(double, bool, EDRECT&) const` | [545](../../../source-files/545-TestRegistry.cpp.md) |
| 11 | function `ePolyCurve::OffsetCurve(double, double)` | [545](../../../source-files/545-TestRegistry.cpp.md) |
| 12 | function `ePolyCurve::Clear()` | [545](../../../source-files/545-TestRegistry.cpp.md) |
| 13 | function `ePolyCurve::GetSize() const` | [545](../../../source-files/545-TestRegistry.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1008eff6c` | `ePolyCurve::SetStartPoint(DPOINT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f0428` | `ePolyCurve::AddMoveTo(DPOINT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f04c4` | `ePolyCurve::AddCurveTo(DPOINT const&, DPOINT const&, DPOINT const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f0538` | `ePolyCurve::AddLineTo(DPOINT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f0574` | `ePolyCurve::~ePolyCurve()` | destructor | none | none | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f0964` | `ePolyCurve::ePolyCurve(FinVector<DPOINT> const&)` | constructor | none | `a1` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f0a3c` | `ePolyCurve::TrimCurve()` | method | `unknown_return_t` **slot** | none | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f0ae8` | `ePolyCurve::GetEndPoint() const` | method | `unknown_return_t` **slot** | none | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f0d64` | `ePolyCurve::AddCurveTo(FBezier const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f0dc0` | `ePolyCurve::GetControlPointBoundRect() const` | method | `unknown_return_t` **slot** | none | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f123c` | `ePolyCurve::CalcBoundRect(double, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f15c8` | `ePolyCurve::UpdateBoundRectForPenWidth(double, bool, EDRECT&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f2264` | `ePolyCurve::Clear()` | method | `unknown_return_t` **slot** | none | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f2274` | `ePolyCurve::GetSize() const` | method | `unknown_return_t` **slot** | none | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f2290` | `ePolyCurve::OffsetCurve(double, double)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f2390` | `ePolyCurve::CreateOpListForRoundedCornerRectangle(EDRECT, double)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/E/ePolyCurve.h`.

<!-- header: global/E/ePolyCurve.h -->
```cpp
// Draft header for `ePolyCurve`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class ePolyCurve {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    uint8_t unknown_0x0020[8];
    int32_t field_0x0028;  // +0x28, 4 bytes, observed accesses
    int32_t field_0x002c;  // +0x2c, 4 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~ePolyCurve();  // slot 0
    virtual unknown_return_t SetStartPoint(DPOINT const& a1);  // slot 2
    virtual unknown_return_t GetEndPoint() const;  // slot 3
    virtual unknown_return_t AddMoveTo(DPOINT const& a1);  // slot 4
    virtual unknown_return_t AddLineTo(DPOINT const& a1);  // slot 5
    virtual unknown_return_t AddCurveTo(DPOINT const& a1, DPOINT const& a2, DPOINT const& a3);  // slot 6
    virtual unknown_return_t AddCurveTo(FBezier const& a1);  // slot 7
    virtual unknown_return_t GetControlPointBoundRect() const;  // slot 8
    virtual unknown_return_t CalcBoundRect(double a1, bool a2) const;  // slot 9
    virtual unknown_return_t UpdateBoundRectForPenWidth(double a1, bool a2, EDRECT& a3) const;  // slot 10
    virtual unknown_return_t OffsetCurve(double a1, double a2);  // slot 11
    virtual unknown_return_t Clear();  // slot 12
    virtual unknown_return_t GetSize() const;  // slot 13
    // Constructors and destructor.
    // ePolyCurve::ePolyCurve(FinVector<DPOINT> const&): not declared because `FinVector` is used with inconsistent template arguments.
    // Methods.
    unknown_return_t CreateOpListForRoundedCornerRectangle(EDRECT a1, double a2);
    unknown_return_t TrimCurve();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ePolyCurve, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(ePolyCurve, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(ePolyCurve, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(ePolyCurve, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(ePolyCurve, field_0x002c) == 0x2c, "");
#pragma clang diagnostic pop
```
