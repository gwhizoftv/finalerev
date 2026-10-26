# `FSlur`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 6, constructor 3, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 173 bytes | |
| Polymorphic | yes: vtable `0x102906c58`, 4 slots in its first group | decoded vtable |
| Base classes | `FBezier` (public) | typeinfo |
| Functions | 9 in 2 file ranges | [545](../../../source-files/545-TestRegistry.cpp.md) (8), [72](../../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 8 functions; 1 commented out with a reason | |
| Fields | 7 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0090` | 2 | read 2×1; write 2×2 | 3 | `int16_t` **slot** | `field_0x0090` **slot** | observed accesses |
| `0x0092` | 2 | read 2×2; write 2×2 | 3 | `int16_t` **slot** | `field_0x0092` **slot** | observed accesses |
| `0x0094` | 2 | read 2×1; write 2×2 | 3 | `int16_t` **slot** | `field_0x0094` **slot** | observed accesses |
| `0x0096` | 2 | read 2×1; write 2×2 | 3 | `int16_t` **slot** | `field_0x0096` **slot** | observed accesses |
| `0x0098` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0098` **slot** | observed accesses |
| `0x00a0` | 8 | write 4×2; write 8×2 | 3 | `int64_t` **slot** | `field_0x00a0` **slot** | observed accesses |
| `0x00ac` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x00ac` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `FSlur::Recalc()` | [545](../../../source-files/545-TestRegistry.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 3 | function `FSlur::GetPointList(FinVector<DPOINT>&) const` | [545](../../../source-files/545-TestRegistry.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `FSlur::~FSlur()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x1008ef060` | `FSlur::FSlur(DPOINT const*, ETOFFSET const&, ETOFFSET const&, double, FBezier::CP_TYPE)` | constructor | none | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008ef108` | `FSlur::FSlur(FBezier const&, ETOFFSET const&, ETOFFSET const&, double)` | constructor | none | `a1`, `a2`, `a3`, `a4` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008ef1a4` | `FSlur::Recalc()` | method | `unknown_return_t` **slot** | none | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008ef754` | `FSlur::DrawSlur() const` | method | `unknown_return_t` **slot** | none | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008ef834` | `FSlur::DrawSlur(bool, double, double) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008effa8` | `FSlur::GetInnerPoints(DPOINT*) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f05bc` | `FSlur::GetPointList(FinVector<DPOINT>&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |
| `0x1008f0624` | `FSlur::CreatePointList(ePolyCurve&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [545](../../../source-files/545-TestRegistry.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:545` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FSlur.h`.

<!-- header: global/F/FSlur.h -->
```cpp
// Draft header for `FSlur`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/F/FBezier.h"

#pragma pack(push, 1)
class FSlur : public FBezier {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x004c[68];
    int16_t field_0x0090;  // +0x90, 2 bytes, observed accesses
    int16_t field_0x0092;  // +0x92, 2 bytes, observed accesses
    int16_t field_0x0094;  // +0x94, 2 bytes, observed accesses
    int16_t field_0x0096;  // +0x96, 2 bytes, observed accesses
    int64_t field_0x0098;  // +0x98, 8 bytes, observed accesses
    int64_t field_0x00a0;  // +0xa0, 8 bytes, observed accesses
    uint8_t unknown_0x00a8[4];
    uint8_t field_0x00ac;  // +0xac, 1 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual unknown_return_t Recalc();  // slot 0
    virtual ~FSlur();  // slot 1
    virtual unknown_return_t vslot_3();  // slot 3: FSlur::GetPointList(FinVector<DPOINT>&) const, not declared because `FinVector` is used with inconsistent template arguments
    // Constructors and destructor.
    FSlur(DPOINT const* a1, ETOFFSET const& a2, ETOFFSET const& a3, double a4, FBezier::CP_TYPE a5);
    FSlur(FBezier const& a1, ETOFFSET const& a2, ETOFFSET const& a3, double a4);
    // Methods.
    unknown_return_t CreatePointList(ePolyCurve& a1) const;
    unknown_return_t DrawSlur() const;
    unknown_return_t DrawSlur(bool a1, double a2, double a3) const;
    unknown_return_t GetInnerPoints(DPOINT* a1) const;
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FSlur, field_0x0090) == 0x90, "");
static_assert(__builtin_offsetof(FSlur, field_0x0092) == 0x92, "");
static_assert(__builtin_offsetof(FSlur, field_0x0094) == 0x94, "");
static_assert(__builtin_offsetof(FSlur, field_0x0096) == 0x96, "");
static_assert(__builtin_offsetof(FSlur, field_0x0098) == 0x98, "");
static_assert(__builtin_offsetof(FSlur, field_0x00a0) == 0xa0, "");
static_assert(__builtin_offsetof(FSlur, field_0x00ac) == 0xac, "");
#pragma clang diagnostic pop
```
