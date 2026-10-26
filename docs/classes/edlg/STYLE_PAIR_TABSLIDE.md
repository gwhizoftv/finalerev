# `edlg::STYLE_PAIR_TABSLIDE`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 5, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028ec6c0`, 7 slots in its first group | decoded vtable |
| Base classes | `edlg::STYLE_PAIR` (public) | typeinfo |
| Functions | 6 in 3 file ranges | [277](../../source-files/277-MIDIEDIT.CPP.md) (3), [84](../../source-files/084-AudioInputSignalProcessor.cpp.md) (2), [72](../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 6 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | function `edlg::STYLE_PAIR_BENDCURVE::GetConnectStyle(short) const` | [277](../../source-files/277-MIDIEDIT.CPP.md) |
| 3 | function `Attacher::OnPage(short, short) const` | [84](../../source-files/084-AudioInputSignalProcessor.cpp.md) |
| 4 | function `edlg::STYLE_PAIR_TABSLIDE::GetDocConnectStyle(int) const` | [277](../../source-files/277-MIDIEDIT.CPP.md) |
| 5 | function `edlg::STYLE_PAIR_TABSLIDE::SetDocConnectStyle(int, SSENTCNCTSTYLE const&) const` | [277](../../source-files/277-MIDIEDIT.CPP.md) |
| 6 | function `Attacher::OnPage(short, short) const` | [84](../../source-files/084-AudioInputSignalProcessor.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `edlg::STYLE_PAIR_TABSLIDE::~STYLE_PAIR_TABSLIDE()` | destructor | none | none | [72](../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce), [TinyXML](../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10017a180` | `edlg::STYLE_PAIR_TABSLIDE::GetType() const` | method | `unknown_return_t` **slot** | none | [84](../../source-files/084-AudioInputSignalProcessor.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:84; folded/shared-origins` |
| `0x10017a180` | `edlg::STYLE_PAIR_TABSLIDE::ValidConnectStyle(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [84](../../source-files/084-AudioInputSignalProcessor.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:84; folded/shared-origins` |
| `0x1004bbf0c` | `edlg::STYLE_PAIR_TABSLIDE::GetConnectStyle(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [277](../../source-files/277-MIDIEDIT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004bc0fc` | `edlg::STYLE_PAIR_TABSLIDE::GetDocConnectStyle(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [277](../../source-files/277-MIDIEDIT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004bc1e4` | `edlg::STYLE_PAIR_TABSLIDE::SetDocConnectStyle(int, SSENTCNCTSTYLE const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [277](../../source-files/277-MIDIEDIT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:277` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/STYLE_PAIR_TABSLIDE.h`.

<!-- header: edlg/STYLE_PAIR_TABSLIDE.h -->
```cpp
// Draft header for `edlg::STYLE_PAIR_TABSLIDE`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edlg {
#pragma pack(push, 1)
class STYLE_PAIR_TABSLIDE {
public:
    // Bases from typeinfo, not written here: edlg::STYLE_PAIR (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~STYLE_PAIR_TABSLIDE();  // slot 0
    virtual unknown_return_t GetConnectStyle(short a1) const;  // slot 2
    virtual unknown_return_t GetType() const;  // slot 3
    virtual unknown_return_t GetDocConnectStyle(int a1) const;  // slot 4
    virtual unknown_return_t SetDocConnectStyle(int a1, SSENTCNCTSTYLE const& a2) const;  // slot 5
    virtual unknown_return_t ValidConnectStyle(int a1) const;  // slot 6
};
#pragma pack(pop)
}
```
