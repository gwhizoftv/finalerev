# `FBezier`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 18, constructor 4, destructor 3 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 76 bytes | |
| Polymorphic | yes: vtable `0x102906c28`, 4 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 24 in 2 file ranges | [545](../../../source-files/545-TestRegistry.cpp.md) (22), [72](../../../source-files/072-UsageTrackingPref.cpp.md) (2) |
| Declared in the header | 23 functions; 1 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0038` | 8 | read 8×1; read 16×9; write 16×8 | 13 | `int64_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0040` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0048` | 4 | read 4×3; write 4×7 | 7 | `int32_t` **slot** | `field_0x0048` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 3 | function `FBezier::GetPointList(FinVector<DPOINT>&) const` | [545](../../../source-files/545-TestRegistry.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `FBezier::Recalc()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10013ab50` | `FBezier::~FBezier()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x1008eddc4` | `FBezier::FBezier()` | constructor | none | none | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008eddec` | `FBezier::FBezier(DPOINT const*, FBezier::CP_TYPE)` | constructor | none | `a1`, `a2` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008ede34` | `FBezier::FBezier(EPOINT const&, EPOINT const&, EPOINT const&, EPOINT const&, FBezier::CP_TYPE)` | constructor | none | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008ede88` | `FBezier::FBezier(LBezier const&)` | constructor | none | `a1` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008edebc` | `FBezier::SetControlPointsAndCPType(DPOINT const*, FBezier::CP_TYPE)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008edeec` | `FBezier::GetControlPoints(DPOINT*) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008edf10` | `FBezier::GetControlPointBoundRect() const` | method | `unknown_return_t` **slot** | none | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008ee0f8` | `FBezier::CalcBoundRect(double) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008ee7c8` | `FBezier::ChangeCPType(FBezier::CP_TYPE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008ee82c` | `FBezier::Rotate(DPOINT const&, EROTATION const&, EROT_DIRECTION)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008ee8d8` | `FBezier::RotateAroundStart(EROTATION const&, EROT_DIRECTION)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008ee970` | `FBezier::RotateAroundEnd(EROTATION const&, EROT_DIRECTION)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008eea08` | `FBezier::ScaleRotateAroundStart(EROTATION const&, EROT_DIRECTION)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008eebc4` | `FBezier::Offset(double, double)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008eebfc` | `FBezier::Scale(double, double)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008eec48` | `FBezier::ScaleRotateAroundEnd(EROTATION const&, EROT_DIRECTION)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008eee0c` | `FBezier::ScaleLiftStart(double)` | method | `unknown_return_t` **slot** | `a1` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008eeed0` | `FBezier::ScaleLiftEnd(double)` | method | `unknown_return_t` **slot** | `a1` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008eef94` | `FBezier::Offset(DPOINT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008eefc0` | `FBezier::Reverse()` | method | `unknown_return_t` **slot** | none | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008eeff8` | `FBezier::GetPointList(FinVector<DPOINT>&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008ef030` | `FBezier::DrawBezier() const` | method | `unknown_return_t` **slot** | none | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FBezier.h`.

<!-- header: global/F/FBezier.h -->
```cpp
// Draft header for `FBezier`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FBezier {
public:
    // Nested types named in signatures.
    class CP_TYPE;
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0008[48];
    int64_t field_0x0038;  // +0x38, 8 bytes, observed accesses
    int64_t field_0x0040;  // +0x40, 8 bytes, observed accesses
    int32_t field_0x0048;  // +0x48, 4 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~FBezier();  // slot 0
    virtual unknown_return_t vslot_3();  // slot 3: FBezier::GetPointList(FinVector<DPOINT>&) const, not declared because `FinVector` is used with inconsistent template arguments
    // Constructors and destructor.
    FBezier();
    FBezier(DPOINT const* a1, FBezier::CP_TYPE a2);
    FBezier(EPOINT const& a1, EPOINT const& a2, EPOINT const& a3, EPOINT const& a4, FBezier::CP_TYPE a5);
    FBezier(LBezier const& a1);
    // Methods.
    unknown_return_t CalcBoundRect(double a1) const;
    unknown_return_t ChangeCPType(FBezier::CP_TYPE a1);
    unknown_return_t DrawBezier() const;
    unknown_return_t GetControlPointBoundRect() const;
    unknown_return_t GetControlPoints(DPOINT* a1) const;
    unknown_return_t Offset(DPOINT const& a1);
    unknown_return_t Offset(double a1, double a2);
    unknown_return_t Recalc();
    unknown_return_t Reverse();
    unknown_return_t Rotate(DPOINT const& a1, EROTATION const& a2, EROT_DIRECTION a3);
    unknown_return_t RotateAroundEnd(EROTATION const& a1, EROT_DIRECTION a2);
    unknown_return_t RotateAroundStart(EROTATION const& a1, EROT_DIRECTION a2);
    unknown_return_t Scale(double a1, double a2);
    unknown_return_t ScaleLiftEnd(double a1);
    unknown_return_t ScaleLiftStart(double a1);
    unknown_return_t ScaleRotateAroundEnd(EROTATION const& a1, EROT_DIRECTION a2);
    unknown_return_t ScaleRotateAroundStart(EROTATION const& a1, EROT_DIRECTION a2);
    unknown_return_t SetControlPointsAndCPType(DPOINT const* a1, FBezier::CP_TYPE a2);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FBezier, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(FBezier, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(FBezier, field_0x0048) == 0x48, "");
#pragma clang diagnostic pop
```
