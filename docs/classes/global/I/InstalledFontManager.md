# `InstalledFontManager`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 6, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x10290ec90`, 8 slots in its first group | decoded vtable |
| Base classes | `IInstalledFontManager` (public, offset 0); `std::__1::enable_shared_from_this<InstalledFontManager>` (public, offset 8) | typeinfo |
| Functions | 7 in 2 file ranges | [590](../../../source-files/590-EXUTILS.CPP.md) (4), [260](../../../source-files/260-PercLayoutDesigner.cpp.md) (3) |
| Declared in the header | 7 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `InstalledFontManager::~InstalledFontManager()` | [590](../../../source-files/590-EXUTILS.CPP.md) |
| 1 | function `InstalledFontManager::~InstalledFontManager()` | [590](../../../source-files/590-EXUTILS.CPP.md) |
| 2 | function `InstalledFontManager::getInstalledFont(std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>>, ENIGMAFONT const&)` | [590](../../../source-files/590-EXUTILS.CPP.md) |
| 3 | function `InstalledFontManager::codePointHasGlyphMapping(unsigned int) const` | [590](../../../source-files/590-EXUTILS.CPP.md) |
| 4 | function `InstalledFontManager::isFontAMacSymbolFont() const` | [260](../../../source-files/260-PercLayoutDesigner.cpp.md) |
| 5 | function `InstalledFontManager::getFontCodePage() const` | [590](../../../source-files/590-EXUTILS.CPP.md) |
| 6 | function `InstalledFontManager::getActiveFont() const` | [260](../../../source-files/260-PercLayoutDesigner.cpp.md) |
| 7 | function `InstalledFontManager::setActiveFont(ENIGMAFONT const&)` | [260](../../../source-files/260-PercLayoutDesigner.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10045e4a4` | `InstalledFontManager::isFontAMacSymbolFont() const` | method | `unknown_return_t` **slot** | none | [260](../../../source-files/260-PercLayoutDesigner.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045e4c0` | `InstalledFontManager::getActiveFont() const` | method | `unknown_return_t` **slot** | none | [260](../../../source-files/260-PercLayoutDesigner.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x10045e4fc` | `InstalledFontManager::setActiveFont(ENIGMAFONT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [260](../../../source-files/260-PercLayoutDesigner.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:260` |
| `0x1009ebe64` | `InstalledFontManager::getInstalledFont(std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>>, ENIGMAFONT const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [590](../../../source-files/590-EXUTILS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009ebf38` | `InstalledFontManager::codePointHasGlyphMapping(unsigned int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [590](../../../source-files/590-EXUTILS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009ebf58` | `InstalledFontManager::getFontCodePage() const` | method | `unknown_return_t` **slot** | none | [590](../../../source-files/590-EXUTILS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:590` |
| `0x1009ebf60` | `InstalledFontManager::~InstalledFontManager()` | destructor | none | none | [590](../../../source-files/590-EXUTILS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:590` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/I/InstalledFontManager.h`.

<!-- header: global/I/InstalledFontManager.h -->
```cpp
// Draft header for `InstalledFontManager`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class InstalledFontManager {
public:
    // Bases from typeinfo, not written here: IInstalledFontManager (public, offset 0); std::__1::enable_shared_from_this<InstalledFontManager> (public, offset 8).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~InstalledFontManager();  // slot 0
    virtual unknown_return_t getInstalledFont(std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>> a1, ENIGMAFONT const& a2);  // slot 2
    virtual unknown_return_t codePointHasGlyphMapping(unsigned int a1) const;  // slot 3
    virtual unknown_return_t isFontAMacSymbolFont() const;  // slot 4
    virtual unknown_return_t getFontCodePage() const;  // slot 5
    virtual unknown_return_t getActiveFont() const;  // slot 6
    virtual unknown_return_t setActiveFont(ENIGMAFONT const& a1);  // slot 7
};
#pragma pack(pop)
```
