# `RealizedInstalledFontManager`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | destructor 2, method 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 40 bytes | |
| Polymorphic | yes: vtable `0x1028d90c0`, 3 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 2 in 1 file range | [108](../../../source-files/108-AlternateNotationOptions.cpp.md) (2) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 1 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0020` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `RealizedInstalledFontManager::~RealizedInstalledFontManager()` | [108](../../../source-files/108-AlternateNotationOptions.cpp.md) |
| 1 | function `RealizedInstalledFontManager::~RealizedInstalledFontManager()` | [108](../../../source-files/108-AlternateNotationOptions.cpp.md) |
| 2 | function `RealizedInstalledFontManager::realizeFont(std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>> const&, ENIGMAFONT const&)` | [108](../../../source-files/108-AlternateNotationOptions.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001e45ec` | `RealizedInstalledFontManager::realizeFont(std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>> const&, ENIGMAFONT const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [108](../../../source-files/108-AlternateNotationOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:108` |
| `0x1001e4804` | `RealizedInstalledFontManager::~RealizedInstalledFontManager()` | destructor | none | none | [108](../../../source-files/108-AlternateNotationOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:108` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/R/RealizedInstalledFontManager.h`.

<!-- header: global/R/RealizedInstalledFontManager.h -->
```cpp
// Draft header for `RealizedInstalledFontManager`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class RealizedInstalledFontManager {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0008[24];
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~RealizedInstalledFontManager();  // slot 0
    virtual unknown_return_t realizeFont(std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>> const& a1, ENIGMAFONT const& a2);  // slot 2
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(RealizedInstalledFontManager, field_0x0020) == 0x20, "");
#pragma clang diagnostic pop
```
