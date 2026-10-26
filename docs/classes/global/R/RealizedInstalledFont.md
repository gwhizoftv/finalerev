# `RealizedInstalledFont`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 8, destructor 3, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1029101e0`, 7 slots in its first group | decoded vtable |
| Base classes | `std::__1::enable_shared_from_this<RealizedInstalledFont>` (public, offset 8) | typeinfo |
| Functions | 10 in 2 file ranges | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) (9), [181](../../../source-files/181-RealizedInstalledFontSMuFL.cpp.md) (1) |
| Declared in the header | 10 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `RealizedInstalledFont::~RealizedInstalledFont()` | [181](../../../source-files/181-RealizedInstalledFontSMuFL.cpp.md) |
| 1 | function `RealizedInstalledFont::~RealizedInstalledFont()` | [181](../../../source-files/181-RealizedInstalledFontSMuFL.cpp.md) |
| 2 | function `RealizedInstalledFont::getRawCharGlyphInfo(unsigned int)` | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) |
| 3 | function `RealizedInstalledFont::init()` | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) |
| 4 | function `RealizedInstalledFont::createNewRawCharGlyphInfo(unsigned int) const` | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) |
| 5 | function `RealizedInstalledFont::getIntialRawCharGlyphInfoRawWidth(unsigned int) const` | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) |
| 6 | function `RealizedInstalledFont::getIntialRawCharGlyphInfoIdealBaselineAdjustment(unsigned int) const` | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100330e74` | `RealizedInstalledFont::~RealizedInstalledFont()` | destructor | none | none | [181](../../../source-files/181-RealizedInstalledFontSMuFL.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:181` |
| `0x100a6d23c` | `RealizedInstalledFont::RealizedInstalledFont(RealizedInstalledFont::ProtectedConstructionParams const&)` | constructor | none | `a1` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6d438` | `RealizedInstalledFont::init()` | method | `unknown_return_t` **slot** | none | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6d4dc` | `RealizedInstalledFont::getInstalledFontForEnigmaFont()` | method | `unknown_return_t` **slot** | none | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6d584` | `RealizedInstalledFont::getRawCharGlyphInfo(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6d774` | `RealizedInstalledFont::setEnigmaFont(ENIGMAFONT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6d82c` | `RealizedInstalledFont::isEnigmaFontHidden() const` | method | `unknown_return_t` **slot** | none | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6d838` | `RealizedInstalledFont::createNewRawCharGlyphInfo(unsigned int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6d974` | `RealizedInstalledFont::getIntialRawCharGlyphInfoRawWidth(unsigned int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |
| `0x100a6d97c` | `RealizedInstalledFont::getIntialRawCharGlyphInfoIdealBaselineAdjustment(unsigned int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:608` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/R/RealizedInstalledFont.h`.

<!-- header: global/R/RealizedInstalledFont.h -->
```cpp
// Draft header for `RealizedInstalledFont`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class RealizedInstalledFont {
public:
    // Bases from typeinfo, not written here: std::__1::enable_shared_from_this<RealizedInstalledFont> (public, offset 8).
    // Nested types named in signatures.
    class ProtectedConstructionParams;
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~RealizedInstalledFont();  // slot 0
    virtual unknown_return_t getRawCharGlyphInfo(unsigned int a1);  // slot 2
    virtual unknown_return_t init();  // slot 3
    virtual unknown_return_t createNewRawCharGlyphInfo(unsigned int a1) const;  // slot 4
    virtual unknown_return_t getIntialRawCharGlyphInfoRawWidth(unsigned int a1) const;  // slot 5
    virtual unknown_return_t getIntialRawCharGlyphInfoIdealBaselineAdjustment(unsigned int a1) const;  // slot 6
    // Constructors and destructor.
    RealizedInstalledFont(RealizedInstalledFont::ProtectedConstructionParams const& a1);
    // Methods.
    unknown_return_t getInstalledFontForEnigmaFont();
    unknown_return_t isEnigmaFontHidden() const;
    unknown_return_t setEnigmaFont(ENIGMAFONT const& a1);
};
#pragma pack(pop)
```
