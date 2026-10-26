# `STAFFSYSTEM_AUXDATA`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2, operator 2, method 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028f52c0`, 5 slots in its first group | decoded vtable |
| Base classes | `SelectionHandleAuxData` (public) | typeinfo |
| Functions | 4 in 2 file ranges | [362](../../../source-files/362-PageLayoutTool.cpp.md) (3), [72](../../../source-files/072-UsageTrackingPref.cpp.md) (1) |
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
| 2 | function `STAFFSYSTEM_AUXDATA::Clone() const` | [362](../../../source-files/362-PageLayoutTool.cpp.md) |
| 3 | function `STAFFSYSTEM_AUXDATA::operator=(SelectionHandleAuxData const&)` | [362](../../../source-files/362-PageLayoutTool.cpp.md) |
| 4 | function `PAGESPEC_AUXDATA::operator=(PAGESPEC_AUXDATA const&)` | [362](../../../source-files/362-PageLayoutTool.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `STAFFSYSTEM_AUXDATA::~STAFFSYSTEM_AUXDATA()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x100634a20` | `STAFFSYSTEM_AUXDATA::operator=(STAFFSYSTEM_AUXDATA const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [362](../../../source-files/362-PageLayoutTool.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x100634a34` | `STAFFSYSTEM_AUXDATA::Clone() const` | method | `unknown_return_t` **slot** | none | [362](../../../source-files/362-PageLayoutTool.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:362` |
| `0x100634a70` | `STAFFSYSTEM_AUXDATA::operator=(SelectionHandleAuxData const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [362](../../../source-files/362-PageLayoutTool.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:362` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/STAFFSYSTEM_AUXDATA.h`.

<!-- header: global/S/STAFFSYSTEM_AUXDATA.h -->
```cpp
// Draft header for `STAFFSYSTEM_AUXDATA`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class STAFFSYSTEM_AUXDATA {
public:
    // Bases from typeinfo, not written here: SelectionHandleAuxData (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~STAFFSYSTEM_AUXDATA();  // slot 0
    virtual unknown_return_t Clone() const;  // slot 2
    virtual unknown_return_t operator=(SelectionHandleAuxData const& a1);  // slot 3
    virtual unknown_return_t operator=(STAFFSYSTEM_AUXDATA const& a1);  // slot 4
};
#pragma pack(pop)
```
