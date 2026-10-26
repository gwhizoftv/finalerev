# `DocumentFontContext`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 7, destructor 3, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028e9b10`, 7 slots in its first group | decoded vtable |
| Base classes | `IDocumentFontContext` (public, offset 0); `std::__1::enable_shared_from_this<DocumentFontContext>` (public, offset 8) | typeinfo |
| Functions | 9 in 1 file range | [250](../../../source-files/250-DocumentFontContext.cpp.md) (9) |
| Declared in the header | 9 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 1 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `DocumentFontContext::~DocumentFontContext()` | [250](../../../source-files/250-DocumentFontContext.cpp.md) |
| 1 | function `DocumentFontContext::~DocumentFontContext()` | [250](../../../source-files/250-DocumentFontContext.cpp.md) |
| 2 | function `DocumentFontContext::getCharGlyphInfo(SymbolID)` | [250](../../../source-files/250-DocumentFontContext.cpp.md) |
| 3 | function `DocumentFontContext::realizeFont(EFontIndex)` | [250](../../../source-files/250-DocumentFontContext.cpp.md) |
| 4 | function `DocumentFontContext::activateFont(EFontIndex)` | [250](../../../source-files/250-DocumentFontContext.cpp.md) |
| 5 | function `DocumentFontContext::activateTemporaryFont(EFontIndex)` | [250](../../../source-files/250-DocumentFontContext.cpp.md) |
| 6 | function `DocumentFontContext::getActiveFontIndex() const` | [250](../../../source-files/250-DocumentFontContext.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100440c54` | `DocumentFontContext::DocumentFontContext(short, std::__1::shared_ptr<RealizedInstalledFontManager>)` | constructor | none | `a1`, `a2` **slots** | [250](../../../source-files/250-DocumentFontContext.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:250` |
| `0x100440cb4` | `DocumentFontContext::getCharGlyphInfo(SymbolID)` | method | `unknown_return_t` **slot** | `a1` **slots** | [250](../../../source-files/250-DocumentFontContext.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:250` |
| `0x100440e0c` | `DocumentFontContext::realizeFont(EFontIndex)` | method | `unknown_return_t` **slot** | `a1` **slots** | [250](../../../source-files/250-DocumentFontContext.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:250` |
| `0x100440f44` | `DocumentFontContext::createRealizedDocumentFont(EFontIndex)` | method | `unknown_return_t` **slot** | `a1` **slots** | [250](../../../source-files/250-DocumentFontContext.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:250` |
| `0x10044118c` | `DocumentFontContext::activateFont(EFontIndex)` | method | `unknown_return_t` **slot** | `a1` **slots** | [250](../../../source-files/250-DocumentFontContext.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:250` |
| `0x1004411a4` | `DocumentFontContext::internalActivateFont(EFontIndex)` | method | `unknown_return_t` **slot** | `a1` **slots** | [250](../../../source-files/250-DocumentFontContext.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:250` |
| `0x1004412ac` | `DocumentFontContext::activateTemporaryFont(EFontIndex)` | method | `unknown_return_t` **slot** | `a1` **slots** | [250](../../../source-files/250-DocumentFontContext.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:250` |
| `0x100441410` | `DocumentFontContext::getActiveFontIndex() const` | method | `unknown_return_t` **slot** | none | [250](../../../source-files/250-DocumentFontContext.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:250` |
| `0x100441820` | `DocumentFontContext::~DocumentFontContext()` | destructor | none | none | [250](../../../source-files/250-DocumentFontContext.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:250` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc0cf0` | `DocumentFontContext::m_fontCreationRoutineMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/D/DocumentFontContext.h`.

<!-- header: global/D/DocumentFontContext.h -->
```cpp
// Draft header for `DocumentFontContext`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class DocumentFontContext {
public:
    // Bases from typeinfo, not written here: IDocumentFontContext (public, offset 0); std::__1::enable_shared_from_this<DocumentFontContext> (public, offset 8).
    // Nested types named in signatures.
    class TempFontContext;
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~DocumentFontContext();  // slot 0
    virtual unknown_return_t getCharGlyphInfo(SymbolID a1);  // slot 2
    virtual unknown_return_t realizeFont(EFontIndex a1);  // slot 3
    virtual unknown_return_t activateFont(EFontIndex a1);  // slot 4
    virtual unknown_return_t activateTemporaryFont(EFontIndex a1);  // slot 5
    virtual unknown_return_t getActiveFontIndex() const;  // slot 6
    // Constructors and destructor.
    DocumentFontContext(short a1, std::__1::shared_ptr<RealizedInstalledFontManager> a2);
    // Methods.
    unknown_return_t createRealizedDocumentFont(EFontIndex a1);
    unknown_return_t internalActivateFont(EFontIndex a1);
    // Static members.
    static uint8_t m_fontCreationRoutineMap[24];  // 24 bytes at most, at `0x102bc0cf0`
};
#pragma pack(pop)
```
