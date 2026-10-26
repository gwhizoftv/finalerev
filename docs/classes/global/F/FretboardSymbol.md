# `FretboardSymbol`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 16, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 106 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 17 in 3 file ranges | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) (10), [437](../../../source-files/437-FretboardSymbolMarkup.cpp.md) (6), [254](../../../source-files/254-PanBehavior.cpp.md) (1) |
| Declared in the header | 17 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×2; read 4×2; write 2×1; write 4×1; write 8×1 | 5 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0002` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0004` | 4 | read 4×2 | 2 | `int32_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0008` | 2 | read 2×2; write 4×1 | 3 | `int16_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0068` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x0068` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10044957c` | `FretboardSymbol::DrawFretboardSymbol(int, int, bool, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [254](../../../source-files/254-PanBehavior.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:254` |
| `0x10074732c` | `FretboardSymbol::GetFretboardSymbolSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [437](../../../source-files/437-FretboardSymbolMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:437` |
| `0x100747370` | `FretboardSymbol::SetSymbol(FretboardSymbol&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [437](../../../source-files/437-FretboardSymbolMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:437` |
| `0x1007473a8` | `FretboardSymbol::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [437](../../../source-files/437-FretboardSymbolMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:437` |
| `0x100747484` | `FretboardSymbol::CreateFretboardSymbol(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [437](../../../source-files/437-FretboardSymbolMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:437` |
| `0x1007475d8` | `FretboardSymbol::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [437](../../../source-files/437-FretboardSymbolMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:437` |
| `0x10074761c` | `FretboardSymbol::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [437](../../../source-files/437-FretboardSymbolMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:437` |
| `0x100ad2114` | `FretboardSymbol::LoadFretboardSymbol(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad212c` | `FretboardSymbol::FretboardSymbol(short)` | constructor | none | `a1` **slots** | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad216c` | `FretboardSymbol::SaveFretboardSymbol(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad2180` | `FretboardSymbol::ReplaceFontID(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad2234` | `FretboardSymbol::SweepFretboardSymbol(short&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad2290` | `FretboardSymbol::SearchFontID(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad22f8` | `FretboardSymbol::MarkFontsInUse(BitVector&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad236c` | `FretboardSymbol::DeleteFontID(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad2418` | `FretboardSymbol::ReplaceFonts(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |
| `0x100ad24f8` | `FretboardSymbol::ScaleFonts(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [631](../../../source-files/631-StaffSizeMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:631` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc4400` | `FretboardSymbol::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc4448` | `FretboardSymbol::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FretboardSymbol.h`.

<!-- header: global/F/FretboardSymbol.h -->
```cpp
// Draft header for `FretboardSymbol`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FretboardSymbol {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses
    int32_t field_0x0004;  // +0x4, 4 bytes, observed accesses
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses
    uint8_t unknown_0x000a[94];
    int16_t field_0x0068;  // +0x68, 2 bytes, observed accesses
    // Constructors and destructor.
    FretboardSymbol(short a1);
    // Methods.
    unknown_return_t CreateFretboardSymbol(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t DeleteFontID(short a1);
    unknown_return_t DrawFretboardSymbol(int a1, int a2, bool a3, bool a4) const;
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetFretboardSymbolSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, short a2) const;
    unknown_return_t LoadFretboardSymbol(short a1);
    unknown_return_t MarkFontsInUse(BitVector& a1);
    unknown_return_t ReplaceFontID(short a1, short a2);
    unknown_return_t ReplaceFonts(ENIGMAFONT const& a1, ENIGMAFONT const& a2, ENIGMAFONT const& a3, ENIGMAFONT const& a4);
    unknown_return_t SaveFretboardSymbol(short a1) const;
    unknown_return_t ScaleFonts(ENIGMAFONT const& a1, ENIGMAFONT const& a2, ENIGMAFONT const& a3, ENIGMAFONT const& a4, short a5, short a6);
    unknown_return_t SearchFontID(short a1);
    unknown_return_t SetSymbol(FretboardSymbol& a1, MarkupElement const& a2);
    unknown_return_t SweepFretboardSymbol(short& a1);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc4400`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc4448`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FretboardSymbol, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(FretboardSymbol, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(FretboardSymbol, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(FretboardSymbol, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(FretboardSymbol, field_0x0068) == 0x68, "");
#pragma clang diagnostic pop
```
