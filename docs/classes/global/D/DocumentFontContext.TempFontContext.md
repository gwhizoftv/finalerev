# `DocumentFontContext::TempFontContext`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 3, method 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028e9b58`, 4 slots in its first group | decoded vtable |
| Base classes | `IDocumentFontContext::ITempFontContext` (public) | typeinfo |
| Functions | 4 in 1 file range | [250](../../../source-files/250-DocumentFontContext.cpp.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `DocumentFontContext::TempFontContext::~TempFontContext()` | [250](../../../source-files/250-DocumentFontContext.cpp.md) |
| 1 | function `DocumentFontContext::TempFontContext::~TempFontContext()` | [250](../../../source-files/250-DocumentFontContext.cpp.md) |
| 2 | function `DocumentFontContext::TempFontContext::changeFont(EFontIndex)` | [250](../../../source-files/250-DocumentFontContext.cpp.md) |
| 3 | function `DocumentFontContext::TempFontContext::endTempFont()` | [250](../../../source-files/250-DocumentFontContext.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100441550` | `DocumentFontContext::TempFontContext::TempFontContext(EFontIndex, std::__1::weak_ptr<DocumentFontContext>)` | constructor | none | `a1`, `a2` **slots** | [250](../../../source-files/250-DocumentFontContext.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:250` |
| `0x100441660` | `DocumentFontContext::TempFontContext::~TempFontContext()` | destructor | none | none | [250](../../../source-files/250-DocumentFontContext.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:250` |
| `0x1004416c8` | `DocumentFontContext::TempFontContext::changeFont(EFontIndex)` | method | `unknown_return_t` **slot** | `a1` **slots** | [250](../../../source-files/250-DocumentFontContext.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:250` |
| `0x10044177c` | `DocumentFontContext::TempFontContext::endTempFont()` | method | `unknown_return_t` **slot** | none | [250](../../../source-files/250-DocumentFontContext.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:250` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/D/DocumentFontContext.TempFontContext.h`.

<!-- header: global/D/DocumentFontContext.TempFontContext.h -->
```cpp
// Draft header for `DocumentFontContext::TempFontContext`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/D/DocumentFontContext.h"

#pragma pack(push, 1)
class DocumentFontContext::TempFontContext {
public:
    // Bases from typeinfo, not written here: IDocumentFontContext::ITempFontContext (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~TempFontContext();  // slot 0
    virtual unknown_return_t changeFont(EFontIndex a1);  // slot 2
    virtual unknown_return_t endTempFont();  // slot 3
    // Constructors and destructor.
    TempFontContext(EFontIndex a1, std::__1::weak_ptr<DocumentFontContext> a2);
};
#pragma pack(pop)
```
