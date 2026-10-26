# `TIE_SEL_AUX_INFO`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2, operator 2, method 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028f7958`, 5 slots in its first group | decoded vtable |
| Base classes | `SelectionHandleAuxData` (public) | typeinfo |
| Functions | 4 in 2 file ranges | [376](../../../source-files/376-STROTS.CPP.md) (3), [72](../../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | function `TIE_SEL_AUX_INFO::Clone() const` | [376](../../../source-files/376-STROTS.CPP.md) |
| 3 | function `TIE_SEL_AUX_INFO::operator=(SelectionHandleAuxData const&)` | [376](../../../source-files/376-STROTS.CPP.md) |
| 4 | function `TIE_SEL_AUX_INFO::operator=(TIE_SEL_AUX_INFO const&)` | [376](../../../source-files/376-STROTS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `TIE_SEL_AUX_INFO::~TIE_SEL_AUX_INFO()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x1006697d0` | `TIE_SEL_AUX_INFO::Clone() const` | method | `unknown_return_t` **slot** | none | [376](../../../source-files/376-STROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x10066984c` | `TIE_SEL_AUX_INFO::operator=(SelectionHandleAuxData const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [376](../../../source-files/376-STROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:376` |
| `0x1006698e8` | `TIE_SEL_AUX_INFO::operator=(TIE_SEL_AUX_INFO const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [376](../../../source-files/376-STROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:376` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TIE_SEL_AUX_INFO.h`.

<!-- header: global/T/TIE_SEL_AUX_INFO.h -->
```cpp
// Draft header for `TIE_SEL_AUX_INFO`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class TIE_SEL_AUX_INFO {
public:
    // Bases from typeinfo, not written here: SelectionHandleAuxData (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~TIE_SEL_AUX_INFO();  // slot 0
    virtual unknown_return_t Clone() const;  // slot 2
    virtual unknown_return_t operator=(SelectionHandleAuxData const& a1);  // slot 3
    virtual unknown_return_t operator=(TIE_SEL_AUX_INFO const& a1);  // slot 4
};
#pragma pack(pop)
```
