# `NullCharGlyphInfo`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 8, destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x102906790`, 10 slots in its first group | decoded vtable |
| Base classes | `ICharGlyphInfo` (public) | typeinfo |
| Functions | 10 in 2 file ranges | [537](../../../source-files/537-DCFFONT.CPP.md) (9), [72](../../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 10 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | function `NullCharGlyphInfo::getSymbolID() const` | [537](../../../source-files/537-DCFFONT.CPP.md) |
| 3 | function `NullCharGlyphInfo::getCodePoint() const` | [537](../../../source-files/537-DCFFONT.CPP.md) |
| 4 | function `NullCharGlyphInfo::isUnicode() const` | [537](../../../source-files/537-DCFFONT.CPP.md) |
| 5 | function `NullCharGlyphInfo::getLegacyASCIICodePoint() const` | [537](../../../source-files/537-DCFFONT.CPP.md) |
| 6 | function `NullCharGlyphInfo::getBaselineAdjustment() const` | [537](../../../source-files/537-DCFFONT.CPP.md) |
| 7 | function `NullCharGlyphInfo::getWidth() const` | [537](../../../source-files/537-DCFFONT.CPP.md) |
| 8 | function `NullCharGlyphInfo::getOwningEnigmaFont() const` | [537](../../../source-files/537-DCFFONT.CPP.md) |
| 9 | function `NullCharGlyphInfo::isOwningEnigmaFontHidden() const` | [537](../../../source-files/537-DCFFONT.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `NullCharGlyphInfo::~NullCharGlyphInfo()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x1008c46a0` | `NullCharGlyphInfo::NullCharGlyphInfo(SymbolID)` | constructor | none | `a1` **slots** | [537](../../../source-files/537-DCFFONT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c46b4` | `NullCharGlyphInfo::getSymbolID() const` | method | `unknown_return_t` **slot** | none | [537](../../../source-files/537-DCFFONT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c46bc` | `NullCharGlyphInfo::getCodePoint() const` | method | `unknown_return_t` **slot** | none | [537](../../../source-files/537-DCFFONT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c46c4` | `NullCharGlyphInfo::isUnicode() const` | method | `unknown_return_t` **slot** | none | [537](../../../source-files/537-DCFFONT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c46cc` | `NullCharGlyphInfo::getLegacyASCIICodePoint() const` | method | `unknown_return_t` **slot** | none | [537](../../../source-files/537-DCFFONT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c46d4` | `NullCharGlyphInfo::getBaselineAdjustment() const` | method | `unknown_return_t` **slot** | none | [537](../../../source-files/537-DCFFONT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c46dc` | `NullCharGlyphInfo::getWidth() const` | method | `unknown_return_t` **slot** | none | [537](../../../source-files/537-DCFFONT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c46e4` | `NullCharGlyphInfo::getOwningEnigmaFont() const` | method | `unknown_return_t` **slot** | none | [537](../../../source-files/537-DCFFONT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:537` |
| `0x1008c46f0` | `NullCharGlyphInfo::isOwningEnigmaFontHidden() const` | method | `unknown_return_t` **slot** | none | [537](../../../source-files/537-DCFFONT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:537` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/N/NullCharGlyphInfo.h`.

<!-- header: global/N/NullCharGlyphInfo.h -->
```cpp
// Draft header for `NullCharGlyphInfo`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class NullCharGlyphInfo {
public:
    // Bases from typeinfo, not written here: ICharGlyphInfo (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~NullCharGlyphInfo();  // slot 0
    virtual unknown_return_t getSymbolID() const;  // slot 2
    virtual unknown_return_t getCodePoint() const;  // slot 3
    virtual unknown_return_t isUnicode() const;  // slot 4
    virtual unknown_return_t getLegacyASCIICodePoint() const;  // slot 5
    virtual unknown_return_t getBaselineAdjustment() const;  // slot 6
    virtual unknown_return_t getWidth() const;  // slot 7
    virtual unknown_return_t getOwningEnigmaFont() const;  // slot 8
    virtual unknown_return_t isOwningEnigmaFontHidden() const;  // slot 9
    // Constructors and destructor.
    NullCharGlyphInfo(SymbolID a1);
};
#pragma pack(pop)
```
