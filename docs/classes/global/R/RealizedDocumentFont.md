# `RealizedDocumentFont`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 9, destructor 3, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028e9050`, 8 slots in its first group | decoded vtable |
| Base classes | `std::__1::enable_shared_from_this<RealizedDocumentFont>` (public, offset 8) | typeinfo |
| Functions | 11 in 1 file range | [237](../../../source-files/237-InfoExpression.cpp.md) (11) |
| Declared in the header | 11 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `RealizedDocumentFont::~RealizedDocumentFont()` | [237](../../../source-files/237-InfoExpression.cpp.md) |
| 1 | function `RealizedDocumentFont::~RealizedDocumentFont()` | [237](../../../source-files/237-InfoExpression.cpp.md) |
| 2 | function `RealizedDocumentFont::getCharGlyphInfo(SymbolID)` | [237](../../../source-files/237-InfoExpression.cpp.md) |
| 3 | function `RealizedDocumentFont::init()` | [237](../../../source-files/237-InfoExpression.cpp.md) |
| 4 | function `RealizedDocumentFont::realizeInstalledFont()` | [237](../../../source-files/237-InfoExpression.cpp.md) |
| 5 | function `RealizedDocumentFont::getCodePointForSymbolID(SymbolID) const` | [237](../../../source-files/237-InfoExpression.cpp.md) |
| 6 | function `RealizedDocumentFont::getRawCharGlyphInfo(unsigned int) const` | [237](../../../source-files/237-InfoExpression.cpp.md) |
| 7 | function `RealizedDocumentFont::createNewCharGlyphInfo(SymbolID) const` | [237](../../../source-files/237-InfoExpression.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1004254c8` | `RealizedDocumentFont::createRealizedDocumentFont(EFontIndex, std::__1::weak_ptr<DocumentFontContext> const&, std::__1::shared_ptr<RealizedInstalledFontManager> const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [237](../../../source-files/237-InfoExpression.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x1004255cc` | `RealizedDocumentFont::RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams)` | constructor | none | `a1` **slots** | [237](../../../source-files/237-InfoExpression.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x1004257b8` | `RealizedDocumentFont::onFontChanged(EFontIndex)` | method | `unknown_return_t` **slot** | `a1` **slots** | [237](../../../source-files/237-InfoExpression.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x100425800` | `RealizedDocumentFont::onRawCharGlyphInfoInvalid()` | method | `unknown_return_t` **slot** | none | [237](../../../source-files/237-InfoExpression.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x100425870` | `RealizedDocumentFont::~RealizedDocumentFont()` | destructor | none | none | [237](../../../source-files/237-InfoExpression.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x100425924` | `RealizedDocumentFont::init()` | method | `unknown_return_t` **slot** | none | [237](../../../source-files/237-InfoExpression.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x100425a7c` | `RealizedDocumentFont::getCharGlyphInfo(SymbolID)` | method | `unknown_return_t` **slot** | `a1` **slots** | [237](../../../source-files/237-InfoExpression.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x100425c6c` | `RealizedDocumentFont::realizeInstalledFont()` | method | `unknown_return_t` **slot** | none | [237](../../../source-files/237-InfoExpression.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x100425d54` | `RealizedDocumentFont::getCodePointForSymbolID(SymbolID) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [237](../../../source-files/237-InfoExpression.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x100425d5c` | `RealizedDocumentFont::getRawCharGlyphInfo(unsigned int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [237](../../../source-files/237-InfoExpression.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:237` |
| `0x100425e1c` | `RealizedDocumentFont::createNewCharGlyphInfo(SymbolID) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [237](../../../source-files/237-InfoExpression.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:237` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/R/RealizedDocumentFont.h`.

<!-- header: global/R/RealizedDocumentFont.h -->
```cpp
// Draft header for `RealizedDocumentFont`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class RealizedDocumentFont {
public:
    // Bases from typeinfo, not written here: std::__1::enable_shared_from_this<RealizedDocumentFont> (public, offset 8).
    // Nested types named in signatures.
    class ProtectedConstructionParams;
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~RealizedDocumentFont();  // slot 0
    virtual unknown_return_t getCharGlyphInfo(SymbolID a1);  // slot 2
    virtual unknown_return_t init();  // slot 3
    virtual unknown_return_t realizeInstalledFont();  // slot 4
    virtual unknown_return_t getCodePointForSymbolID(SymbolID a1) const;  // slot 5
    virtual unknown_return_t getRawCharGlyphInfo(unsigned int a1) const;  // slot 6
    virtual unknown_return_t createNewCharGlyphInfo(SymbolID a1) const;  // slot 7
    // Constructors and destructor.
    RealizedDocumentFont(RealizedDocumentFont::ProtectedConstructionParams a1);
    // Methods.
    unknown_return_t createRealizedDocumentFont(EFontIndex a1, std::__1::weak_ptr<DocumentFontContext> const& a2, std::__1::shared_ptr<RealizedInstalledFontManager> const& a3);
    unknown_return_t onFontChanged(EFontIndex a1);
    unknown_return_t onRawCharGlyphInfoInvalid();
};
#pragma pack(pop)
```
