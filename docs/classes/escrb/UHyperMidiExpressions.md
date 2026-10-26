# `escrb::UHyperMidiExpressions`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2, method 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 56 bytes | |
| Polymorphic | yes: vtable `0x1028d99c0`, 4 slots in its first group | decoded vtable |
| Base classes | `UMidiLogger` (public) | typeinfo |
| Functions | 3 in 2 file ranges | [119](../../source-files/119-HYROTS.CPP.md) (2), [72](../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0034` | 2 | read 2×2 | 2 | `int16_t` **slot** | `field_0x0034` **slot** | observed accesses |
| `0x0036` | 2 | read 2×2 | 2 | `int16_t` **slot** | `field_0x0036` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | function `escrb::UHyperMidiExpressions::ProcessSavedMidiExprs()` | [119](../../source-files/119-HYROTS.CPP.md) |
| 3 | function `escrb::UHyperMidiExpressions::ProcessFullBankSelectData(FIN_PATCH const&)` | [119](../../source-files/119-HYROTS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `escrb::UHyperMidiExpressions::~UHyperMidiExpressions()` | destructor | none | none | [72](../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce), [TinyXML](../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x100208020` | `escrb::UHyperMidiExpressions::ProcessSavedMidiExprs()` | method | `unknown_return_t` **slot** | none | [119](../../source-files/119-HYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:119` |
| `0x100208080` | `escrb::UHyperMidiExpressions::ProcessFullBankSelectData(FIN_PATCH const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [119](../../source-files/119-HYROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:119` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/escrb/UHyperMidiExpressions.h`.

<!-- header: escrb/UHyperMidiExpressions.h -->
```cpp
// Draft header for `escrb::UHyperMidiExpressions`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/U/UMidiLogger.h"

namespace escrb {
#pragma pack(push, 1)
class UHyperMidiExpressions : public UMidiLogger {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0034;  // +0x34, 2 bytes, observed accesses
    int16_t field_0x0036;  // +0x36, 2 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~UHyperMidiExpressions();  // slot 0
    virtual unknown_return_t ProcessSavedMidiExprs();  // slot 2
    virtual unknown_return_t ProcessFullBankSelectData(FIN_PATCH const& a1);  // slot 3
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(escrb::UHyperMidiExpressions, field_0x0034) == 0x34, "");
static_assert(__builtin_offsetof(escrb::UHyperMidiExpressions, field_0x0036) == 0x36, "");
#pragma clang diagnostic pop
```
