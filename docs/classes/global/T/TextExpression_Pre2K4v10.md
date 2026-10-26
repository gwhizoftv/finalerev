# `TextExpression_Pre2K4v10`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4, destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 47 bytes | |
| Polymorphic | yes: vtable `0x10290c518`, 4 slots in its first group | decoded vtable |
| Base classes | `TextExprDef_Pre2K4v10` (public) | typeinfo |
| Functions | 6 in 2 file ranges | [572](../../../source-files/572-DRAWDTXT.CPP.md) (5), [72](../../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 6 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0013` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x0013` **slot** | observed accesses |
| `0x002e` | 1 | read 1×1; write 16×2 | 3 | `uint8_t` **slot** | `field_0x002e` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | function `TextExpression_Pre2K4v10::LoadTextExpression(unsigned short)` | [572](../../../source-files/572-DRAWDTXT.CPP.md) |
| 3 | function `TextExpression_Pre2K4v10::SaveTextExpression(unsigned short) const` | [572](../../../source-files/572-DRAWDTXT.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `TextExpression_Pre2K4v10::~TextExpression_Pre2K4v10()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x100988b04` | `TextExpression_Pre2K4v10::TextExpression_Pre2K4v10()` | constructor | none | none | [572](../../../source-files/572-DRAWDTXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x100988b60` | `TextExpression_Pre2K4v10::LoadTextExpression(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [572](../../../source-files/572-DRAWDTXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x100988ce0` | `TextExpression_Pre2K4v10::SaveTextExpression(unsigned short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [572](../../../source-files/572-DRAWDTXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x100988d88` | `TextExpression_Pre2K4v10::SetText(char const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [572](../../../source-files/572-DRAWDTXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x100988dbc` | `TextExpression_Pre2K4v10::DrawTextExpression(int, int, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [572](../../../source-files/572-DRAWDTXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:572` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TextExpression_Pre2K4v10.h`.

<!-- header: global/T/TextExpression_Pre2K4v10.h -->
```cpp
// Draft header for `TextExpression_Pre2K4v10`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/T/TextExprDef_Pre2K4v10.h"

#pragma pack(push, 1)
class TextExpression_Pre2K4v10 : public TextExprDef_Pre2K4v10 {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t field_0x0013;  // +0x13, 1 bytes, observed accesses
    uint8_t unknown_0x0014[26];
    uint8_t field_0x002e;  // +0x2e, 1 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~TextExpression_Pre2K4v10();  // slot 0
    virtual unknown_return_t LoadTextExpression(unsigned short a1);  // slot 2
    virtual unknown_return_t SaveTextExpression(unsigned short a1) const;  // slot 3
    // Constructors and destructor.
    TextExpression_Pre2K4v10();
    // Methods.
    unknown_return_t DrawTextExpression(int a1, int a2, bool a3) const;
    unknown_return_t SetText(char const* a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(TextExpression_Pre2K4v10, field_0x0013) == 0x13, "");
static_assert(__builtin_offsetof(TextExpression_Pre2K4v10, field_0x002e) == 0x2e, "");
#pragma clang diagnostic pop
```
