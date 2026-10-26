# `RealizedInstalledFontLegacy`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 5, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x102903c08`, 7 slots in its first group | decoded vtable |
| Base classes | `RealizedInstalledFont` (public) | typeinfo |
| Functions | 6 in 2 file ranges | [511](../../../source-files/511-RealizedInstalledFontLegacy.cpp.md) (5), [181](../../../source-files/181-RealizedInstalledFontSMuFL.cpp.md) (1) |
| Declared in the header | 6 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 1 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `RealizedInstalledFont::~RealizedInstalledFont()` | [181](../../../source-files/181-RealizedInstalledFontSMuFL.cpp.md) |
| 1 | function `RealizedInstalledFont::~RealizedInstalledFont()` | [181](../../../source-files/181-RealizedInstalledFontSMuFL.cpp.md) |
| 2 | function `RealizedInstalledFont::getRawCharGlyphInfo(unsigned int)` | [608](../../../source-files/608-MusicSymbolOptions.cpp.md) |
| 3 | function `RealizedInstalledFontLegacy::init()` | [511](../../../source-files/511-RealizedInstalledFontLegacy.cpp.md) |
| 4 | function `RealizedInstalledFontLegacy::createNewRawCharGlyphInfo(unsigned int) const` | [511](../../../source-files/511-RealizedInstalledFontLegacy.cpp.md) |
| 5 | function `RealizedInstalledFontLegacy::getIntialRawCharGlyphInfoRawWidth(unsigned int) const` | [511](../../../source-files/511-RealizedInstalledFontLegacy.cpp.md) |
| 6 | function `RealizedInstalledFontLegacy::getIntialRawCharGlyphInfoIdealBaselineAdjustment(unsigned int) const` | [511](../../../source-files/511-RealizedInstalledFontLegacy.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100330e74` | `RealizedInstalledFontLegacy::~RealizedInstalledFontLegacy()` | destructor | none | none | [181](../../../source-files/181-RealizedInstalledFontSMuFL.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:181` |
| `0x10085c618` | `RealizedInstalledFontLegacy::createRealizedInstalledFontLegacy(std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>> const&, ENIGMAFONT const&, std::__1::shared_ptr<InstalledFontManager> const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [511](../../../source-files/511-RealizedInstalledFontLegacy.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085c700` | `RealizedInstalledFontLegacy::init()` | method | `unknown_return_t` **slot** | none | [511](../../../source-files/511-RealizedInstalledFontLegacy.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085c704` | `RealizedInstalledFontLegacy::createNewRawCharGlyphInfo(unsigned int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [511](../../../source-files/511-RealizedInstalledFontLegacy.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085c83c` | `RealizedInstalledFontLegacy::getIntialRawCharGlyphInfoRawWidth(unsigned int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [511](../../../source-files/511-RealizedInstalledFontLegacy.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:511` |
| `0x10085c840` | `RealizedInstalledFontLegacy::getIntialRawCharGlyphInfoIdealBaselineAdjustment(unsigned int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [511](../../../source-files/511-RealizedInstalledFontLegacy.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:511` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc5948` | `RealizedInstalledFontLegacy::s_idealBaselineAdjustmentMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/R/RealizedInstalledFontLegacy.h`.

<!-- header: global/R/RealizedInstalledFontLegacy.h -->
```cpp
// Draft header for `RealizedInstalledFontLegacy`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/R/RealizedInstalledFont.h"

#pragma pack(push, 1)
class RealizedInstalledFontLegacy : public RealizedInstalledFont {
public:
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~RealizedInstalledFontLegacy();  // slot 0
    virtual unknown_return_t init();  // slot 3
    virtual unknown_return_t createNewRawCharGlyphInfo(unsigned int a1) const;  // slot 4
    virtual unknown_return_t getIntialRawCharGlyphInfoRawWidth(unsigned int a1) const;  // slot 5
    virtual unknown_return_t getIntialRawCharGlyphInfoIdealBaselineAdjustment(unsigned int a1) const;  // slot 6
    // Methods.
    unknown_return_t createRealizedInstalledFontLegacy(std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>> const& a1, ENIGMAFONT const& a2, std::__1::shared_ptr<InstalledFontManager> const& a3);
    // Static members.
    static uint8_t s_idealBaselineAdjustmentMap[24];  // 24 bytes at most, at `0x102bc5948`
};
#pragma pack(pop)
```
