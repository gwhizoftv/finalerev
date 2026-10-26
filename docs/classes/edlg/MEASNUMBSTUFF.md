# `edlg::MEASNUMBSTUFF`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2, method 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028f4a68`, 3 slots in its first group | decoded vtable |
| Base classes | `ENCLCALLBACK` (public) | typeinfo |
| Functions | 2 in 2 file ranges | [72](../../source-files/072-UsageTrackingPref.cpp.md) (1), [357](../../source-files/357-MSROTS.CPP.md) (1) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | function `edlg::MEASNUMBSTUFF::CallBack(int, int, ERECT*) const` | [357](../../source-files/357-MSROTS.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `edlg::MEASNUMBSTUFF::~MEASNUMBSTUFF()` | destructor | none | none | [72](../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce), [TinyXML](../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x100623cf4` | `edlg::MEASNUMBSTUFF::CallBack(int, int, ERECT*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [357](../../source-files/357-MSROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:357` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/MEASNUMBSTUFF.h`.

<!-- header: edlg/MEASNUMBSTUFF.h -->
```cpp
// Draft header for `edlg::MEASNUMBSTUFF`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edlg {
#pragma pack(push, 1)
class MEASNUMBSTUFF {
public:
    // Bases from typeinfo, not written here: ENCLCALLBACK (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~MEASNUMBSTUFF();  // slot 0
    virtual unknown_return_t CallBack(int a1, int a2, ERECT* a3) const;  // slot 2
};
#pragma pack(pop)
}
```
