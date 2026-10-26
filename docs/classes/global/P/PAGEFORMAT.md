# `PAGEFORMAT`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | constructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 54 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 2 in 2 file ranges | [64](../../../source-files/064-CAMusicViewLayer.mm.md) (1), [342](../../../source-files/342-Wizard.cpp.md) (1) |
| Declared in the header | 2 functions; 0 commented out with a reason | |
| Fields | 25 written in the header | record layout from Objective-C encodings |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | write 8×2 | 2 | `int` | `pageHeight` | record layout field 1: `int` |
| `0x0004` | 4 |  | 0 | `int` | `pageWidth` | record layout field 2: `int` |
| `0x0008` | 2 | write 16×2 | 2 | `short` | `pagePercent` | record layout field 3: `short` |
| `0x000a` | 2 |  | 0 | `short` | `leftPageMarginTop` | record layout field 4: `short` |
| `0x000c` | 2 |  | 0 | `short` | `leftPageMarginLeft` | record layout field 5: `short` |
| `0x000e` | 2 |  | 0 | `short` | `leftPageMarginBottom` | record layout field 6: `short` |
| `0x0010` | 2 |  | 0 | `short` | `leftPageMarginRight` | record layout field 7: `short` |
| `0x0012` | 2 |  | 0 | `short` | `rightPageMarginTop` | record layout field 8: `short` |
| `0x0014` | 2 |  | 0 | `short` | `rightPageMarginLeft` | record layout field 9: `short` |
| `0x0016` | 2 |  | 0 | `short` | `rightPageMarginBottom` | record layout field 10: `short` |
| `0x0018` | 2 | write 16×2 | 2 | `short` | `rightPageMarginRight` | record layout field 11: `short` |
| `0x001a` | 2 |  | 0 | `short` | `sysMarginTop` | record layout field 12: `short` |
| `0x001c` | 2 |  | 0 | `short` | `sysMarginLeft` | record layout field 13: `short` |
| `0x001e` | 2 |  | 0 | `short` | `sysMarginBottom` | record layout field 14: `short` |
| `0x0020` | 2 |  | 0 | `short` | `sysMarginRight` | record layout field 15: `short` |
| `0x0022` | 2 |  | 0 | `short` | `sysDistanceBetween` | record layout field 16: `short` |
| `0x0024` | 2 |  | 0 | `short` | `facingPages` | record layout field 17: `short` |
| `0x0026` | 2 |  | 0 | `short` | `bDifferentFirstSysMargin` | record layout field 18: `short` |
| `0x0028` | 2 | write 8×2 | 2 | `short` | `bDifferentFirstPageMargin` | record layout field 19: `short` |
| `0x002a` | 2 |  | 0 | `short` | `nFirstPageMarginTop` | record layout field 20: `short` |
| `0x002c` | 2 |  | 0 | `short` | `nFirstSysMarginTop` | record layout field 21: `short` |
| `0x002e` | 2 |  | 0 | `short` | `nFirstSysMarginLeft` | record layout field 22: `short` |
| `0x0030` | 2 | write 2×1; write 4×1 | 2 | `short` | `nFirstSysMarginDistance` | record layout field 23: `short` |
| `0x0032` | 2 | write 2×1 | 1 | `short` | `sysPercent` | record layout field 24: `short` |
| `0x0034` | 2 | write 2×2 | 2 | `short` | `staffHeight` | record layout field 25: `short` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100111230` | `PAGEFORMAT::PAGEFORMAT()` | constructor | none | none | [64](../../../source-files/064-CAMusicViewLayer.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:64` |
| `0x1005f97c4` | `PAGEFORMAT::PAGEFORMAT(PAGEFORMAT const&)` | constructor | none | `a1` **slots** | [342](../../../source-files/342-Wizard.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:342` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/P/PAGEFORMAT.h`.

<!-- header: global/P/PAGEFORMAT.h -->
```cpp
// Draft header for `PAGEFORMAT`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class PAGEFORMAT {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int pageHeight;  // +0x0, 4 bytes, record layout field 1: `int`
    int pageWidth;  // +0x4, 4 bytes, record layout field 2: `int`
    short pagePercent;  // +0x8, 2 bytes, record layout field 3: `short`
    short leftPageMarginTop;  // +0xa, 2 bytes, record layout field 4: `short`
    short leftPageMarginLeft;  // +0xc, 2 bytes, record layout field 5: `short`
    short leftPageMarginBottom;  // +0xe, 2 bytes, record layout field 6: `short`
    short leftPageMarginRight;  // +0x10, 2 bytes, record layout field 7: `short`
    short rightPageMarginTop;  // +0x12, 2 bytes, record layout field 8: `short`
    short rightPageMarginLeft;  // +0x14, 2 bytes, record layout field 9: `short`
    short rightPageMarginBottom;  // +0x16, 2 bytes, record layout field 10: `short`
    short rightPageMarginRight;  // +0x18, 2 bytes, record layout field 11: `short`
    short sysMarginTop;  // +0x1a, 2 bytes, record layout field 12: `short`
    short sysMarginLeft;  // +0x1c, 2 bytes, record layout field 13: `short`
    short sysMarginBottom;  // +0x1e, 2 bytes, record layout field 14: `short`
    short sysMarginRight;  // +0x20, 2 bytes, record layout field 15: `short`
    short sysDistanceBetween;  // +0x22, 2 bytes, record layout field 16: `short`
    short facingPages;  // +0x24, 2 bytes, record layout field 17: `short`
    short bDifferentFirstSysMargin;  // +0x26, 2 bytes, record layout field 18: `short`
    short bDifferentFirstPageMargin;  // +0x28, 2 bytes, record layout field 19: `short`
    short nFirstPageMarginTop;  // +0x2a, 2 bytes, record layout field 20: `short`
    short nFirstSysMarginTop;  // +0x2c, 2 bytes, record layout field 21: `short`
    short nFirstSysMarginLeft;  // +0x2e, 2 bytes, record layout field 22: `short`
    short nFirstSysMarginDistance;  // +0x30, 2 bytes, record layout field 23: `short`
    short sysPercent;  // +0x32, 2 bytes, record layout field 24: `short`
    short staffHeight;  // +0x34, 2 bytes, record layout field 25: `short`
    // Constructors and destructor.
    PAGEFORMAT();
    PAGEFORMAT(PAGEFORMAT const& a1);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(PAGEFORMAT, pageHeight) == 0x0, "");
static_assert(__builtin_offsetof(PAGEFORMAT, pageWidth) == 0x4, "");
static_assert(__builtin_offsetof(PAGEFORMAT, pagePercent) == 0x8, "");
static_assert(__builtin_offsetof(PAGEFORMAT, leftPageMarginTop) == 0xa, "");
static_assert(__builtin_offsetof(PAGEFORMAT, leftPageMarginLeft) == 0xc, "");
static_assert(__builtin_offsetof(PAGEFORMAT, leftPageMarginBottom) == 0xe, "");
static_assert(__builtin_offsetof(PAGEFORMAT, leftPageMarginRight) == 0x10, "");
static_assert(__builtin_offsetof(PAGEFORMAT, rightPageMarginTop) == 0x12, "");
static_assert(__builtin_offsetof(PAGEFORMAT, rightPageMarginLeft) == 0x14, "");
static_assert(__builtin_offsetof(PAGEFORMAT, rightPageMarginBottom) == 0x16, "");
static_assert(__builtin_offsetof(PAGEFORMAT, rightPageMarginRight) == 0x18, "");
static_assert(__builtin_offsetof(PAGEFORMAT, sysMarginTop) == 0x1a, "");
static_assert(__builtin_offsetof(PAGEFORMAT, sysMarginLeft) == 0x1c, "");
static_assert(__builtin_offsetof(PAGEFORMAT, sysMarginBottom) == 0x1e, "");
static_assert(__builtin_offsetof(PAGEFORMAT, sysMarginRight) == 0x20, "");
static_assert(__builtin_offsetof(PAGEFORMAT, sysDistanceBetween) == 0x22, "");
static_assert(__builtin_offsetof(PAGEFORMAT, facingPages) == 0x24, "");
static_assert(__builtin_offsetof(PAGEFORMAT, bDifferentFirstSysMargin) == 0x26, "");
static_assert(__builtin_offsetof(PAGEFORMAT, bDifferentFirstPageMargin) == 0x28, "");
static_assert(__builtin_offsetof(PAGEFORMAT, nFirstPageMarginTop) == 0x2a, "");
static_assert(__builtin_offsetof(PAGEFORMAT, nFirstSysMarginTop) == 0x2c, "");
static_assert(__builtin_offsetof(PAGEFORMAT, nFirstSysMarginLeft) == 0x2e, "");
static_assert(__builtin_offsetof(PAGEFORMAT, nFirstSysMarginDistance) == 0x30, "");
static_assert(__builtin_offsetof(PAGEFORMAT, sysPercent) == 0x32, "");
static_assert(__builtin_offsetof(PAGEFORMAT, staffHeight) == 0x34, "");
#pragma clang diagnostic pop
```
