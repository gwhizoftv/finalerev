# `AUTO_ATTACH_DATA`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2, operator 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028dae70`, 4 slots in its first group | decoded vtable |
| Base classes | `IterateEntryRptFunctor` (public) | typeinfo |
| Functions | 3 in 2 file ranges | [129](../../../source-files/129-SMRTROTS.CPP.md) (2), [72](../../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 3 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | function `AUTO_ATTACH_DATA::operator()(edraw::ENTREPORT&, edraw::IMTREPORT&, short, short, bool)` | [129](../../../source-files/129-SMRTROTS.CPP.md) |
| 3 | function `AUTO_ATTACH_DATA::operator()(edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)` | [129](../../../source-files/129-SMRTROTS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10023c56c` | `AUTO_ATTACH_DATA::operator()(edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)` | operator | `unknown_return_t` **slot** | none | [129](../../../source-files/129-SMRTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x1002491c8` | `AUTO_ATTACH_DATA::operator()(edraw::ENTREPORT&, edraw::IMTREPORT&, short, short, bool)` | operator | `unknown_return_t` **slot** | none | [129](../../../source-files/129-SMRTROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:129` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/A/AUTO_ATTACH_DATA.h`.

<!-- header: global/A/AUTO_ATTACH_DATA.h -->
```cpp
// Draft header for `AUTO_ATTACH_DATA`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class AUTO_ATTACH_DATA {
public:
    // Bases from typeinfo, not written here: IterateEntryRptFunctor (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~AUTO_ATTACH_DATA();  // slot 0
    virtual unknown_return_t operator() (edraw::ENTREPORT&, edraw::IMTREPORT&, short, short, bool);  // slot 2
    virtual unknown_return_t operator() (edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool);  // slot 3
};
#pragma pack(pop)
```
