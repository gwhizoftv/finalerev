# `ECOLOR`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 20, constructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 8 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 21 in 2 file ranges | [544](../../../source-files/544-ECOLOR.CPP.md) (18), [41](../../../source-files/041-MissingFontAnnotationFileHandler.cpp.md) (3) |
| Declared in the header | 21 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 5 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×5; read 8×2; write 2×1; write 8×2 | 6 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0002` | 2 | read 2×5; write 2×1 | 4 | `int16_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0004` | 2 | read 2×5; write 2×1 | 4 | `int16_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0006` | 2 | read 2×2; write 2×1 | 3 | `int16_t` **slot** | `field_0x0006` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1000baf0c` | `ECOLOR::GetMacHardColor()` | method | `unknown_return_t` **slot** | none | [41](../../../source-files/041-MissingFontAnnotationFileHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:41` |
| `0x1000baf6c` | `ECOLOR::DoSetMacHardColor(ECOLOR const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [41](../../../source-files/041-MissingFontAnnotationFileHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:41` |
| `0x1000bafac` | `ECOLOR::GetSystemColor(ESYSTEMCOLOR)` | method | `unknown_return_t` **slot** | `a1` **slots** | [41](../../../source-files/041-MissingFontAnnotationFileHandler.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:41` |
| `0x1008ecd24` | `ECOLOR::ECOLOR(NSColor*)` | constructor | none | `a1` **slots** | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ece18` | `ECOLOR::GetSystemHiliteColor()` | method | `unknown_return_t` **slot** | none | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ece20` | `ECOLOR::GetSelectedTextColor(ECOLOR const&, ECOLOR&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ed0a0` | `ECOLOR::SetEnigmaItemColor(ECOLOR_ITEM, ECOLOR const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ed0b4` | `ECOLOR::GetTrueEnigmaItemColor(ECOLOR_ITEM, bool, bool, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ed0e4` | `ECOLOR::GetEnigmaItemColor(ECOLOR_ITEM, bool, bool, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ed250` | `ECOLOR::LightenColor(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ed334` | `ECOLOR::SetEnigmaColorFromItem(ECOLOR_ITEM, bool, bool, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ed3a0` | `ECOLOR::SetTrueEnigmaColorFromItem(ECOLOR_ITEM, bool, bool, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ed544` | `ECOLOR::SetTrueEnigmaColor(ECOLOR const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ed5ec` | `ECOLOR::SetEnigmaColorTable(ECOLOR const*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ed624` | `ECOLOR::GetEnigmaColorTable(ECOLOR*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ed65c` | `ECOLOR::SetUseEnigmaColoring(bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ed668` | `ECOLOR::SetFromLinkState(GET_LINK_STATE, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ed764` | `ECOLOR::GetUseLayerColor()` | method | `unknown_return_t` **slot** | none | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ed770` | `ECOLOR::SetUseLayerColor(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ed77c` | `ECOLOR::MakeInterpolatedColor(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |
| `0x1008ed85c` | `ECOLOR::MakeInterpolatedColor(short, ECOLOR const&, ECOLOR const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [544](../../../source-files/544-ECOLOR.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:544` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102959c10` | `ECOLOR::UseEnigmaColoring` | ≤ 1 | `__DATA,__data` |
| `0x102959c11` | `ECOLOR::UseLinkedColoring` | ≤ 7 | `__DATA,__data` |
| `0x102bc67b8` | `ECOLOR::EnigmaColorItems` | ≤ 216 | `__DATA,__common` |
| `0x102bc6890` | `ECOLOR::EnigmaColor` | ≤ 8 | `__DATA,__common` |
| `0x102bc6898` | `ECOLOR::UseLayerColor` | ≤ 8 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/E/ECOLOR.h`.

<!-- header: global/E/ECOLOR.h -->
```cpp
// Draft header for `ECOLOR`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class ECOLOR {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses
    // Constructors and destructor.
    ECOLOR(NSColor* a1);
    // Methods.
    unknown_return_t DoSetMacHardColor(ECOLOR const& a1);
    unknown_return_t GetEnigmaColorTable(ECOLOR* a1, int a2);
    unknown_return_t GetEnigmaItemColor(ECOLOR_ITEM a1, bool a2, bool a3, short a4);
    unknown_return_t GetMacHardColor();
    unknown_return_t GetSelectedTextColor(ECOLOR const& a1, ECOLOR& a2);
    unknown_return_t GetSystemColor(ESYSTEMCOLOR a1);
    unknown_return_t GetSystemHiliteColor();
    unknown_return_t GetTrueEnigmaItemColor(ECOLOR_ITEM a1, bool a2, bool a3, short a4);
    unknown_return_t GetUseLayerColor();
    unknown_return_t LightenColor(short a1) const;
    unknown_return_t MakeInterpolatedColor(short a1);
    unknown_return_t MakeInterpolatedColor(short a1, ECOLOR const& a2, ECOLOR const& a3);
    unknown_return_t SetEnigmaColorFromItem(ECOLOR_ITEM a1, bool a2, bool a3, short a4);
    unknown_return_t SetEnigmaColorTable(ECOLOR const* a1, int a2);
    unknown_return_t SetEnigmaItemColor(ECOLOR_ITEM a1, ECOLOR const& a2);
    unknown_return_t SetFromLinkState(GET_LINK_STATE a1, bool a2);
    unknown_return_t SetTrueEnigmaColor(ECOLOR const& a1);
    unknown_return_t SetTrueEnigmaColorFromItem(ECOLOR_ITEM a1, bool a2, bool a3, short a4);
    unknown_return_t SetUseEnigmaColoring(bool a1, bool a2);
    unknown_return_t SetUseLayerColor(bool a1);
    // Static members.
    static uint8_t UseEnigmaColoring;  // 1 bytes at most, at `0x102959c10`
    static uint8_t UseLinkedColoring[7];  // 7 bytes at most, at `0x102959c11`
    static uint8_t EnigmaColorItems[216];  // 216 bytes at most, at `0x102bc67b8`
    static int64_t EnigmaColor;  // 8 bytes at most, at `0x102bc6890`
    static int64_t UseLayerColor;  // 8 bytes at most, at `0x102bc6898`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ECOLOR, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(ECOLOR, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(ECOLOR, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(ECOLOR, field_0x0006) == 0x6, "");
#pragma clang diagnostic pop
```
