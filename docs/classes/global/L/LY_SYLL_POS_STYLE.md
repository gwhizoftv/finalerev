# `LY_SYLL_POS_STYLE`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 6 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 6 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 6 in 1 file range | [463](../../../source-files/463-LyricOptions.cpp.md) (6) |
| Declared in the header | 6 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 6 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by LY_SYLL_POS_STYLE::SetAlign; see docs/enigmaxml-fields/LY_SYLL_POS_STYLE.CreateMarkupMap.md
- field 0x0000 xml: `align` — Stored by LY_SYLL_POS_STYLE::SetAlign; see docs/enigmaxml-fields/LY_SYLL_POS_STYLE.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by LY_SYLL_POS_STYLE::SetJustify; see docs/enigmaxml-fields/LY_SYLL_POS_STYLE.CreateMarkupMap.md
- field 0x0002 xml: `justify` — Stored by LY_SYLL_POS_STYLE::SetJustify; see docs/enigmaxml-fields/LY_SYLL_POS_STYLE.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by LY_SYLL_POS_STYLE::SetOn; see docs/enigmaxml-fields/LY_SYLL_POS_STYLE.CreateMarkupMap.md
- field 0x0004 xml: `on[0x8000]` — Stored by LY_SYLL_POS_STYLE::SetOn; see docs/enigmaxml-fields/LY_SYLL_POS_STYLE.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `align` |
| `0x0002` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `justify` |
| `0x0004` | 2 | read 2×2; write 2×1 | 2 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `on[0x8000]` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1007a91a8` | `LY_SYLL_POS_STYLE::GetLySyllPosStyleSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [463](../../../source-files/463-LyricOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:463` |
| `0x1007a91ec` | `LY_SYLL_POS_STYLE::SetAlign(LY_SYLL_POS_STYLE*, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [463](../../../source-files/463-LyricOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:463` |
| `0x1007a9244` | `LY_SYLL_POS_STYLE::SetJustify(LY_SYLL_POS_STYLE*, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [463](../../../source-files/463-LyricOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:463` |
| `0x1007a929c` | `LY_SYLL_POS_STYLE::SetOn(LY_SYLL_POS_STYLE*, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [463](../../../source-files/463-LyricOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:463` |
| `0x1007a92ac` | `LY_SYLL_POS_STYLE::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [463](../../../source-files/463-LyricOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:463` |
| `0x1007a943c` | `LY_SYLL_POS_STYLE::AddToMarkup(MarkupElement&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [463](../../../source-files/463-LyricOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:463` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc4b78` | `LY_SYLL_POS_STYLE::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc4bc0` | `LY_SYLL_POS_STYLE::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/L/LY_SYLL_POS_STYLE.h`.

<!-- header: global/L/LY_SYLL_POS_STYLE.h -->
```cpp
// Draft header for `LY_SYLL_POS_STYLE`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class LY_SYLL_POS_STYLE {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML align
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML justify
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML on[0x8000]
    // Methods.
    unknown_return_t AddToMarkup(MarkupElement& a1, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> a2, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> a3) const;
    unknown_return_t CreateMarkupMap();
    unknown_return_t GetLySyllPosStyleSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t SetAlign(LY_SYLL_POS_STYLE* a1, MarkupElement const& a2);
    unknown_return_t SetJustify(LY_SYLL_POS_STYLE* a1, MarkupElement const& a2);
    unknown_return_t SetOn(LY_SYLL_POS_STYLE* a1, MarkupElement const& a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc4b78`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc4bc0`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(LY_SYLL_POS_STYLE, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(LY_SYLL_POS_STYLE, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(LY_SYLL_POS_STYLE, field_0x0004) == 0x4, "");
#pragma clang diagnostic pop
```
