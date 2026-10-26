# `FontSpecificationInfo`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 3, method 3 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 3 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 5 in 1 file range | [409](../../../source-files/409-EFontManager.cpp.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 1×1; write 1×1; write 2×3 | 4 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0002` | 1 | read 1×1; write 1×5 | 3 | `uint8_t` **slot** | `field_0x0002` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1006e0804` | `FontSpecificationInfo::FontSpecificationInfo(FinUString const&)` | constructor | none | `a1` **slots** | [409](../../../source-files/409-EFontManager.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:409` |
| `0x1006e45dc` | `FontSpecificationInfo::FontSpecificationInfo(short)` | constructor | none | `a1` **slots** | [409](../../../source-files/409-EFontManager.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:409` |
| `0x1006e467c` | `FontSpecificationInfo::determineFontSpecificationInfo(FinUString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [409](../../../source-files/409-EFontManager.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:409` |
| `0x1006e46d0` | `FontSpecificationInfo::detectSMuFLTextFont(FinUString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [409](../../../source-files/409-EFontManager.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:409` |
| `0x1006e47c0` | `FontSpecificationInfo::detectFinaleSMuFLFont(FinUString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [409](../../../source-files/409-EFontManager.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:409` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FontSpecificationInfo.h`.

<!-- header: global/F/FontSpecificationInfo.h -->
```cpp
// Draft header for `FontSpecificationInfo`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FontSpecificationInfo {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    uint8_t field_0x0002;  // +0x2, 1 bytes, observed accesses
    // Constructors and destructor.
    FontSpecificationInfo(FinUString const& a1);
    FontSpecificationInfo(short a1);
    // Methods.
    unknown_return_t detectFinaleSMuFLFont(FinUString const& a1);
    unknown_return_t detectSMuFLTextFont(FinUString const& a1);
    unknown_return_t determineFontSpecificationInfo(FinUString const& a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FontSpecificationInfo, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(FontSpecificationInfo, field_0x0002) == 0x2, "");
#pragma clang diagnostic pop
```
