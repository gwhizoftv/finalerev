# `STEMCONNECT`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 12, operator 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 14 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 15 in 2 file ranges | [360](../../../source-files/360-StemOptions.cpp.md) (9), [424](../../../source-files/424-VirtualInstrumentCommon.cpp.md) (6) |
| Declared in the header | 15 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 4 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by STEMCONNECT::SetFont; see docs/enigmaxml-fields/STEMCONNECT.CreateStemConnectMarkupMap.md
- field 0x0000 xml: `font` — Stored by STEMCONNECT::SetFont; see docs/enigmaxml-fields/STEMCONNECT.CreateStemConnectMarkupMap.md
- field 0x0002 type: `uint32_t` — Stored by STEMCONNECT::SetSymbol; see docs/enigmaxml-fields/STEMCONNECT.CreateStemConnectMarkupMap.md
- field 0x0002 xml: `symbol` — Stored by STEMCONNECT::SetSymbol; see docs/enigmaxml-fields/STEMCONNECT.CreateStemConnectMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×1; write 2×4 | 5 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `font` |
| `0x0002` | 4 | read 4×1; write 4×4 | 5 | `uint32_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `symbol` |
| `0x0006` | 8 | read 2×1; write 2×1; write 8×3 | 5 | `int64_t` **slot** | `field_0x0006` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10062b1a0` | `STEMCONNECT::AddToMarkup(MarkupElement&, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [360](../../../source-files/360-StemOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062b554` | `STEMCONNECT::GetStemConnectSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [360](../../../source-files/360-StemOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062b598` | `STEMCONNECT::CreateStemConnectMarkupMap()` | method | `unknown_return_t` **slot** | none | [360](../../../source-files/360-StemOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062b824` | `STEMCONNECT::SetFont(STEMCONNECT&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [360](../../../source-files/360-StemOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062b850` | `STEMCONNECT::SetSymbol(STEMCONNECT&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [360](../../../source-files/360-StemOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062b87c` | `STEMCONNECT::SetUpStemVert(STEMCONNECT&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [360](../../../source-files/360-StemOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062b8a8` | `STEMCONNECT::SetDownStemVert(STEMCONNECT&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [360](../../../source-files/360-StemOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062b8d4` | `STEMCONNECT::SetUpStemHorz(STEMCONNECT&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [360](../../../source-files/360-StemOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10062b900` | `STEMCONNECT::SetDownStemHorz(STEMCONNECT&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [360](../../../source-files/360-StemOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:360` |
| `0x10070f130` | `STEMCONNECT::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [424](../../../source-files/424-VirtualInstrumentCommon.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x10070f214` | `STEMCONNECT::WriteLibRecord(LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [424](../../../source-files/424-VirtualInstrumentCommon.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x10070f2e0` | `STEMCONNECT::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [424](../../../source-files/424-VirtualInstrumentCommon.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x10070f324` | `STEMCONNECT::STEMCONNECT(STEMCONNECT const&)` | constructor | none | `a1` **slots** | [424](../../../source-files/424-VirtualInstrumentCommon.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x10070f340` | `STEMCONNECT::operator=(STEMCONNECT const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [424](../../../source-files/424-VirtualInstrumentCommon.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:424` |
| `0x10070f35c` | `STEMCONNECT::operator=(EDTStemConnect const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [424](../../../source-files/424-VirtualInstrumentCommon.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:424` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc30e0` | `STEMCONNECT::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc3128` | `STEMCONNECT::m_stemConnectMarkupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/STEMCONNECT.h`.

<!-- header: global/S/STEMCONNECT.h -->
```cpp
// Draft header for `STEMCONNECT`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class STEMCONNECT {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML font
    uint32_t field_0x0002;  // +0x2, 4 bytes, observed accesses; EnigmaXML symbol
    int64_t field_0x0006;  // +0x6, 8 bytes, observed accesses
    // Constructors and destructor.
    STEMCONNECT(STEMCONNECT const& a1);
    // Methods.
    unknown_return_t AddToMarkup(MarkupElement& a1, int a2) const;
    unknown_return_t CreateStemConnectMarkupMap();
    unknown_return_t GetStemConnectSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t ReadLibRecord(LIBFILE& a1);
    unknown_return_t ReverseBytes();
    unknown_return_t SetDownStemHorz(STEMCONNECT& a1, MarkupElement const& a2);
    unknown_return_t SetDownStemVert(STEMCONNECT& a1, MarkupElement const& a2);
    unknown_return_t SetFont(STEMCONNECT& a1, MarkupElement const& a2);
    unknown_return_t SetSymbol(STEMCONNECT& a1, MarkupElement const& a2);
    unknown_return_t SetUpStemHorz(STEMCONNECT& a1, MarkupElement const& a2);
    unknown_return_t SetUpStemVert(STEMCONNECT& a1, MarkupElement const& a2);
    unknown_return_t WriteLibRecord(LIBFILE& a1) const;
    unknown_return_t operator=(EDTStemConnect const& a1);
    unknown_return_t operator=(STEMCONNECT const& a1);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc30e0`
    static uint8_t m_stemConnectMarkupMap[24];  // 24 bytes at most, at `0x102bc3128`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(STEMCONNECT, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(STEMCONNECT, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(STEMCONNECT, field_0x0006) == 0x6, "");
#pragma clang diagnostic pop
```
