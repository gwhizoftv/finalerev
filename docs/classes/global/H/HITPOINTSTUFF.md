# `HITPOINTSTUFF`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 24 bytes | |
| Polymorphic | yes: vtable `0x1028dffb0`, 6 slots in its first group | decoded vtable |
| Base classes | `FINHITTEST` (public) | typeinfo |
| Functions | 5 in 2 file ranges | [156](../../../source-files/156-EntryPartFieldDetailMarkup.cpp.md) (4), [72](../../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 4 | read 4×4 | 3 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000c` | 4 | read 4×2; read 8×1 | 3 | `int32_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x0010` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0014` | 2 | write 2×3 | 3 | `int16_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0016` | 2 | read 2×1; write 2×1 | 1 | `int16_t` **slot** | `field_0x0016` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | function `HITPOINTSTUFF::HitTestLine(short, double, double, double, double, bool)` | [156](../../../source-files/156-EntryPartFieldDetailMarkup.cpp.md) |
| 3 | function `HITPOINTSTUFF::HitTestEllipse(short, double, double, double, double, bool)` | [156](../../../source-files/156-EntryPartFieldDetailMarkup.cpp.md) |
| 4 | function `HITPOINTSTUFF::HitTestRectangle(short, Efix32BoundRect const&, bool)` | [156](../../../source-files/156-EntryPartFieldDetailMarkup.cpp.md) |
| 5 | function `HITPOINTSTUFF::TestEarlyExit()` | [156](../../../source-files/156-EntryPartFieldDetailMarkup.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `HITPOINTSTUFF::~HITPOINTSTUFF()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x1002debe0` | `HITPOINTSTUFF::TestEarlyExit()` | method | `unknown_return_t` **slot** | none | [156](../../../source-files/156-EntryPartFieldDetailMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002dee58` | `HITPOINTSTUFF::HitTestLine(short, double, double, double, double, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [156](../../../source-files/156-EntryPartFieldDetailMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002df33c` | `HITPOINTSTUFF::HitTestEllipse(short, double, double, double, double, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [156](../../../source-files/156-EntryPartFieldDetailMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002df880` | `HITPOINTSTUFF::HitTestRectangle(short, Efix32BoundRect const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [156](../../../source-files/156-EntryPartFieldDetailMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:156` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/H/HITPOINTSTUFF.h`.

<!-- header: global/H/HITPOINTSTUFF.h -->
```cpp
// Draft header for `HITPOINTSTUFF`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/F/FINHITTEST.h"

#pragma pack(push, 1)
class HITPOINTSTUFF : public FINHITTEST {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    int32_t field_0x000c;  // +0xc, 4 bytes, observed accesses
    int32_t field_0x0010;  // +0x10, 4 bytes, observed accesses
    int16_t field_0x0014;  // +0x14, 2 bytes, observed accesses
    int16_t field_0x0016;  // +0x16, 2 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~HITPOINTSTUFF();  // slot 0
    virtual unknown_return_t HitTestLine(short a1, double a2, double a3, double a4, double a5, bool a6);  // slot 2
    virtual unknown_return_t HitTestEllipse(short a1, double a2, double a3, double a4, double a5, bool a6);  // slot 3
    virtual unknown_return_t HitTestRectangle(short a1, Efix32BoundRect const& a2, bool a3);  // slot 4
    virtual unknown_return_t TestEarlyExit();  // slot 5
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(HITPOINTSTUFF, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(HITPOINTSTUFF, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(HITPOINTSTUFF, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(HITPOINTSTUFF, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(HITPOINTSTUFF, field_0x0016) == 0x16, "");
#pragma clang diagnostic pop
```
