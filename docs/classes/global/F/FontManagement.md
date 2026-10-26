# `FontManagement`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 2, destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 40 bytes (allocation) | `operator new(40)` before its constructor |
| Polymorphic | yes: vtable `0x1028f2728`, 4 slots in its first group | decoded vtable |
| Base classes | `IFontManagement` (public) | typeinfo |
| Functions | 4 in 1 file range | [322](../../../source-files/322-UniversalInstrument.cpp.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `FontManagement::~FontManagement()` | [322](../../../source-files/322-UniversalInstrument.cpp.md) |
| 1 | function `FontManagement::~FontManagement()` | [322](../../../source-files/322-UniversalInstrument.cpp.md) |
| 2 | function `FontManagement::createDocumentFontContext(short)` | [322](../../../source-files/322-UniversalInstrument.cpp.md) |
| 3 | function `FontManagement::getInstalledFontManager() const` | [322](../../../source-files/322-UniversalInstrument.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1005a15b4` | `FontManagement::FontManagement(std::__1::shared_ptr<InstalledFontManager>, std::__1::shared_ptr<RealizedInstalledFontManager>)` | constructor | none | `a1`, `a2` **slots** | [322](../../../source-files/322-UniversalInstrument.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a1604` | `FontManagement::createDocumentFontContext(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [322](../../../source-files/322-UniversalInstrument.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a16fc` | `FontManagement::getInstalledFontManager() const` | method | `unknown_return_t` **slot** | none | [322](../../../source-files/322-UniversalInstrument.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a171c` | `FontManagement::~FontManagement()` | destructor | none | none | [322](../../../source-files/322-UniversalInstrument.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:322` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FontManagement.h`.

<!-- header: global/F/FontManagement.h -->
```cpp
// Draft header for `FontManagement`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FontManagement {
public:
    // Bases from typeinfo, not written here: IFontManagement (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~FontManagement();  // slot 0
    virtual unknown_return_t createDocumentFontContext(short a1);  // slot 2
    virtual unknown_return_t getInstalledFontManager() const;  // slot 3
    // Constructors and destructor.
    FontManagement(std::__1::shared_ptr<InstalledFontManager> a1, std::__1::shared_ptr<RealizedInstalledFontManager> a2);
};
#pragma pack(pop)
```
