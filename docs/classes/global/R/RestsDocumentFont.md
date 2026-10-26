# `RestsDocumentFont`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 5, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x102900878`, 8 slots in its first group | decoded vtable |
| Base classes | `RealizedDocumentFont` (public) | typeinfo |
| Functions | 6 in 1 file range | [470](../../../source-files/470-PercussionConversion.CPP.md) (6) |
| Declared in the header | 6 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `RestsDocumentFont::~RestsDocumentFont()` | [470](../../../source-files/470-PercussionConversion.CPP.md) |
| 1 | function `RestsDocumentFont::~RestsDocumentFont()` | [470](../../../source-files/470-PercussionConversion.CPP.md) |
| 2 | function `RealizedDocumentFont::getCharGlyphInfo(SymbolID)` | [237](../../../source-files/237-InfoExpression.cpp.md) |
| 3 | function `RestsDocumentFont::init()` | [470](../../../source-files/470-PercussionConversion.CPP.md) |
| 4 | function `RestsDocumentFont::realizeInstalledFont()` | [470](../../../source-files/470-PercussionConversion.CPP.md) |
| 5 | function `RestsDocumentFont::getCodePointForSymbolID(SymbolID) const` | [470](../../../source-files/470-PercussionConversion.CPP.md) |
| 6 | function `RealizedDocumentFont::getRawCharGlyphInfo(unsigned int) const` | [237](../../../source-files/237-InfoExpression.cpp.md) |
| 7 | function `RestsDocumentFont::createNewCharGlyphInfo(SymbolID) const` | [470](../../../source-files/470-PercussionConversion.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1007c6d64` | `RestsDocumentFont::createRestsDocumentFont(EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [470](../../../source-files/470-PercussionConversion.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:470` |
| `0x1007c6e60` | `RestsDocumentFont::init()` | method | `unknown_return_t` **slot** | none | [470](../../../source-files/470-PercussionConversion.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:470` |
| `0x1007c6e64` | `RestsDocumentFont::realizeInstalledFont()` | method | `unknown_return_t` **slot** | none | [470](../../../source-files/470-PercussionConversion.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:470` |
| `0x1007c7064` | `RestsDocumentFont::getCodePointForSymbolID(SymbolID) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [470](../../../source-files/470-PercussionConversion.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:470` |
| `0x1007c71ec` | `RestsDocumentFont::createNewCharGlyphInfo(SymbolID) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [470](../../../source-files/470-PercussionConversion.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:470` |
| `0x1007c7890` | `RestsDocumentFont::~RestsDocumentFont()` | destructor | none | none | [470](../../../source-files/470-PercussionConversion.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:470` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/R/RestsDocumentFont.h`.

<!-- header: global/R/RestsDocumentFont.h -->
```cpp
// Draft header for `RestsDocumentFont`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/R/RealizedDocumentFont.h"

#pragma pack(push, 1)
class RestsDocumentFont : public RealizedDocumentFont {
public:
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~RestsDocumentFont();  // slot 0
    virtual unknown_return_t init();  // slot 3
    virtual unknown_return_t realizeInstalledFont();  // slot 4
    virtual unknown_return_t getCodePointForSymbolID(SymbolID a1) const;  // slot 5
    virtual unknown_return_t createNewCharGlyphInfo(SymbolID a1) const;  // slot 7
    // Methods.
    unknown_return_t createRestsDocumentFont(EFontIndex a1, std::__1::weak_ptr<DocumentFontContext> const& a2, std::__1::shared_ptr<RealizedInstalledFontManager> const& a3);
};
#pragma pack(pop)
```
