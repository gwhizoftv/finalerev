# `INSTMEASPOS`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2, operator 2, method 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028e5d88`, 5 slots in its first group | decoded vtable |
| Base classes | `SelectionHandleAuxData` (public) | typeinfo |
| Functions | 4 in 2 file ranges | [210](../../../source-files/210-CLEFROTS.CPP.md) (3), [72](../../../source-files/072-UsageTrackingPref.cpp.md) (1) |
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
| 2 | function `INSTMEASPOS::Clone() const` | [210](../../../source-files/210-CLEFROTS.CPP.md) |
| 3 | function `INSTMEASPOS::operator=(SelectionHandleAuxData const&)` | [210](../../../source-files/210-CLEFROTS.CPP.md) |
| 4 | function `INSTMEASPOS::operator=(INSTMEASPOS const&)` | [210](../../../source-files/210-CLEFROTS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `INSTMEASPOS::~INSTMEASPOS()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10038cc70` | `INSTMEASPOS::Clone() const` | method | `unknown_return_t` **slot** | none | [210](../../../source-files/210-CLEFROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x10038ccc4` | `INSTMEASPOS::operator=(SelectionHandleAuxData const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [210](../../../source-files/210-CLEFROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x10038cd30` | `INSTMEASPOS::operator=(INSTMEASPOS const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [210](../../../source-files/210-CLEFROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:210` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/I/INSTMEASPOS.h`.

<!-- header: global/I/INSTMEASPOS.h -->
```cpp
// Draft header for `INSTMEASPOS`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class INSTMEASPOS {
public:
    // Bases from typeinfo, not written here: SelectionHandleAuxData (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~INSTMEASPOS();  // slot 0
    virtual unknown_return_t Clone() const;  // slot 2
    virtual unknown_return_t operator=(SelectionHandleAuxData const& a1);  // slot 3
    virtual unknown_return_t operator=(INSTMEASPOS const& a1);  // slot 4
};
#pragma pack(pop)
```
