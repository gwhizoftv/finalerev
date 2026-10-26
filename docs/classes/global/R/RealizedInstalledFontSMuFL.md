# `RealizedInstalledFontSMuFL`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 5, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028e25d8`, 7 slots in its first group | decoded vtable |
| Base classes | `RealizedInstalledFont` (public) | typeinfo |
| Functions | 6 in 1 file range | [181](../../../source-files/181-RealizedInstalledFontSMuFL.cpp.md) (6) |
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
| 3 | function `RealizedInstalledFontSMuFL::init()` | [181](../../../source-files/181-RealizedInstalledFontSMuFL.cpp.md) |
| 4 | function `RealizedInstalledFontSMuFL::createNewRawCharGlyphInfo(unsigned int) const` | [181](../../../source-files/181-RealizedInstalledFontSMuFL.cpp.md) |
| 5 | function `RealizedInstalledFontSMuFL::getIntialRawCharGlyphInfoRawWidth(unsigned int) const` | [181](../../../source-files/181-RealizedInstalledFontSMuFL.cpp.md) |
| 6 | function `RealizedInstalledFontSMuFL::getIntialRawCharGlyphInfoIdealBaselineAdjustment(unsigned int) const` | [181](../../../source-files/181-RealizedInstalledFontSMuFL.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100330bfc` | `RealizedInstalledFontSMuFL::createRealizedInstalledFontSMuFL(std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>> const&, ENIGMAFONT const&, std::__1::shared_ptr<InstalledFontManager> const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [181](../../../source-files/181-RealizedInstalledFontSMuFL.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:181` |
| `0x100330ce4` | `RealizedInstalledFontSMuFL::init()` | method | `unknown_return_t` **slot** | none | [181](../../../source-files/181-RealizedInstalledFontSMuFL.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:181` |
| `0x100330ce8` | `RealizedInstalledFontSMuFL::createNewRawCharGlyphInfo(unsigned int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [181](../../../source-files/181-RealizedInstalledFontSMuFL.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:181` |
| `0x100330e20` | `RealizedInstalledFontSMuFL::getIntialRawCharGlyphInfoRawWidth(unsigned int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [181](../../../source-files/181-RealizedInstalledFontSMuFL.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:181` |
| `0x100330e24` | `RealizedInstalledFontSMuFL::getIntialRawCharGlyphInfoIdealBaselineAdjustment(unsigned int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [181](../../../source-files/181-RealizedInstalledFontSMuFL.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:181` |
| `0x100330e74` | `RealizedInstalledFontSMuFL::~RealizedInstalledFontSMuFL()` | destructor | none | none | [181](../../../source-files/181-RealizedInstalledFontSMuFL.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:181` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbf280` | `RealizedInstalledFontSMuFL::s_idealBaselineAdjustmentMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/R/RealizedInstalledFontSMuFL.h`.

<!-- header: global/R/RealizedInstalledFontSMuFL.h -->
```cpp
// Draft header for `RealizedInstalledFontSMuFL`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/R/RealizedInstalledFont.h"

#pragma pack(push, 1)
class RealizedInstalledFontSMuFL : public RealizedInstalledFont {
public:
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~RealizedInstalledFontSMuFL();  // slot 0
    virtual unknown_return_t init();  // slot 3
    virtual unknown_return_t createNewRawCharGlyphInfo(unsigned int a1) const;  // slot 4
    virtual unknown_return_t getIntialRawCharGlyphInfoRawWidth(unsigned int a1) const;  // slot 5
    virtual unknown_return_t getIntialRawCharGlyphInfoIdealBaselineAdjustment(unsigned int a1) const;  // slot 6
    // Methods.
    unknown_return_t createRealizedInstalledFontSMuFL(std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>> const& a1, ENIGMAFONT const& a2, std::__1::shared_ptr<InstalledFontManager> const& a3);
    // Static members.
    static uint8_t s_idealBaselineAdjustmentMap[24];  // 24 bytes at most, at `0x102bbf280`
};
#pragma pack(pop)
```
