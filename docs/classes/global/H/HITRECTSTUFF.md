# `HITRECTSTUFF`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 25 bytes | |
| Polymorphic | yes: vtable `0x1028e00c8`, 6 slots in its first group | decoded vtable |
| Base classes | `FINHITTEST` (public) | typeinfo |
| Functions | 5 in 2 file ranges | [156](../../../source-files/156-EntryPartFieldDetailMarkup.cpp.md) (4), [72](../../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0018` | 1 | read 1×2 | 2 | `uint8_t` **slot** | `field_0x0018` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | function `HITRECTSTUFF::HitTestLine(short, double, double, double, double, bool)` | [156](../../../source-files/156-EntryPartFieldDetailMarkup.cpp.md) |
| 3 | function `HITRECTSTUFF::HitTestEllipse(short, double, double, double, double, bool)` | [156](../../../source-files/156-EntryPartFieldDetailMarkup.cpp.md) |
| 4 | function `HITRECTSTUFF::HitTestRectangle(short, Efix32BoundRect const&, bool)` | [156](../../../source-files/156-EntryPartFieldDetailMarkup.cpp.md) |
| 5 | function `HITRECTSTUFF::TestEarlyExit()` | [156](../../../source-files/156-EntryPartFieldDetailMarkup.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `HITRECTSTUFF::~HITRECTSTUFF()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x1002debf8` | `HITRECTSTUFF::TestEarlyExit()` | method | `unknown_return_t` **slot** | none | [156](../../../source-files/156-EntryPartFieldDetailMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002df1a0` | `HITRECTSTUFF::HitTestLine(short, double, double, double, double, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [156](../../../source-files/156-EntryPartFieldDetailMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002df5a8` | `HITRECTSTUFF::HitTestEllipse(short, double, double, double, double, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [156](../../../source-files/156-EntryPartFieldDetailMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002e057c` | `HITRECTSTUFF::HitTestRectangle(short, Efix32BoundRect const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [156](../../../source-files/156-EntryPartFieldDetailMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:156` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/H/HITRECTSTUFF.h`.

<!-- header: global/H/HITRECTSTUFF.h -->
```cpp
// Draft header for `HITRECTSTUFF`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/F/FINHITTEST.h"

#pragma pack(push, 1)
class HITRECTSTUFF : public FINHITTEST {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0008[16];
    uint8_t field_0x0018;  // +0x18, 1 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~HITRECTSTUFF();  // slot 0
    virtual unknown_return_t HitTestLine(short a1, double a2, double a3, double a4, double a5, bool a6);  // slot 2
    virtual unknown_return_t HitTestEllipse(short a1, double a2, double a3, double a4, double a5, bool a6);  // slot 3
    virtual unknown_return_t HitTestRectangle(short a1, Efix32BoundRect const& a2, bool a3);  // slot 4
    virtual unknown_return_t TestEarlyExit();  // slot 5
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(HITRECTSTUFF, field_0x0018) == 0x18, "");
#pragma clang diagnostic pop
```
