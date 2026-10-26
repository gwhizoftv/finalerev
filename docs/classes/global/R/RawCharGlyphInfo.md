# `RawCharGlyphInfo`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 9, destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028ea5a0`, 11 slots in its first group | decoded vtable |
| Base classes | `IRawCharGlyphInfo` (public) | typeinfo |
| Functions | 11 in 1 file range | [259](../../../source-files/259-GFHoldMarkup.cpp.md) (11) |
| Declared in the header | 11 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `RawCharGlyphInfo::~RawCharGlyphInfo()` | [259](../../../source-files/259-GFHoldMarkup.cpp.md) |
| 1 | function `RawCharGlyphInfo::~RawCharGlyphInfo()` | [259](../../../source-files/259-GFHoldMarkup.cpp.md) |
| 2 | function `RawCharGlyphInfo::getCodePoint() const` | [259](../../../source-files/259-GFHoldMarkup.cpp.md) |
| 3 | function `RawCharGlyphInfo::isUnicode() const` | [259](../../../source-files/259-GFHoldMarkup.cpp.md) |
| 4 | function `RawCharGlyphInfo::getLegacyASCIICodePoint() const` | [259](../../../source-files/259-GFHoldMarkup.cpp.md) |
| 5 | function `RawCharGlyphInfo::getRawWidth() const` | [259](../../../source-files/259-GFHoldMarkup.cpp.md) |
| 6 | function `RawCharGlyphInfo::getIdealBaselineAdjustment() const` | [259](../../../source-files/259-GFHoldMarkup.cpp.md) |
| 7 | function `RawCharGlyphInfo::getOwningEnigmaFont() const` | [259](../../../source-files/259-GFHoldMarkup.cpp.md) |
| 8 | function `RawCharGlyphInfo::isOwningEnigmaFontHidden() const` | [259](../../../source-files/259-GFHoldMarkup.cpp.md) |
| 9 | function `RawCharGlyphInfo::setIdealBaselineAdjustment(double)` | [259](../../../source-files/259-GFHoldMarkup.cpp.md) |
| 10 | function `RawCharGlyphInfo::setRawWidth(double)` | [259](../../../source-files/259-GFHoldMarkup.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100459d20` | `RawCharGlyphInfo::RawCharGlyphInfo(CodePointDetails const&, std::__1::weak_ptr<RealizedInstalledFont const> const&)` | constructor | none | `a1`, `a2` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100459d70` | `RawCharGlyphInfo::getCodePoint() const` | method | `unknown_return_t` **slot** | none | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100459d78` | `RawCharGlyphInfo::isUnicode() const` | method | `unknown_return_t` **slot** | none | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100459d80` | `RawCharGlyphInfo::getLegacyASCIICodePoint() const` | method | `unknown_return_t` **slot** | none | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100459d88` | `RawCharGlyphInfo::getOwningEnigmaFont() const` | method | `unknown_return_t` **slot** | none | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100459e18` | `RawCharGlyphInfo::isOwningEnigmaFontHidden() const` | method | `unknown_return_t` **slot** | none | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100459eb8` | `RawCharGlyphInfo::getIdealBaselineAdjustment() const` | method | `unknown_return_t` **slot** | none | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100459ec0` | `RawCharGlyphInfo::getRawWidth() const` | method | `unknown_return_t` **slot** | none | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100459ec8` | `RawCharGlyphInfo::setIdealBaselineAdjustment(double)` | method | `unknown_return_t` **slot** | `a1` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100459ed0` | `RawCharGlyphInfo::setRawWidth(double)` | method | `unknown_return_t` **slot** | `a1` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100459ed8` | `RawCharGlyphInfo::~RawCharGlyphInfo()` | destructor | none | none | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/R/RawCharGlyphInfo.h`.

<!-- header: global/R/RawCharGlyphInfo.h -->
```cpp
// Draft header for `RawCharGlyphInfo`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class RawCharGlyphInfo {
public:
    // Bases from typeinfo, not written here: IRawCharGlyphInfo (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~RawCharGlyphInfo();  // slot 0
    virtual unknown_return_t getCodePoint() const;  // slot 2
    virtual unknown_return_t isUnicode() const;  // slot 3
    virtual unknown_return_t getLegacyASCIICodePoint() const;  // slot 4
    virtual unknown_return_t getRawWidth() const;  // slot 5
    virtual unknown_return_t getIdealBaselineAdjustment() const;  // slot 6
    virtual unknown_return_t getOwningEnigmaFont() const;  // slot 7
    virtual unknown_return_t isOwningEnigmaFontHidden() const;  // slot 8
    virtual unknown_return_t setIdealBaselineAdjustment(double a1);  // slot 9
    virtual unknown_return_t setRawWidth(double a1);  // slot 10
    // Constructors and destructor.
    RawCharGlyphInfo(CodePointDetails const& a1, std::__1::weak_ptr<RealizedInstalledFont const> const& a2);
};
#pragma pack(pop)
```
