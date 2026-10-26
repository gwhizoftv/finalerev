# `SSLINESTYLE_CHAR_PARAMS`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 4 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 16 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 4 in 1 file range | [602](../../../source-files/602-SsLineStyleMarkup.cpp.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 4 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `uint32_t` — Stored by SSLINESTYLE_CHAR_PARAMS::SetChar; see docs/enigmaxml-fields/SSLINESTYLE_CHAR_PARAMS.CreateMarkupMap.md
- field 0x0000 xml: `lineChar` — Stored by SSLINESTYLE_CHAR_PARAMS::SetChar; see docs/enigmaxml-fields/SSLINESTYLE_CHAR_PARAMS.CreateMarkupMap.md
- field 0x000c type: `int32_t` — Stored by SSLINESTYLE_CHAR_PARAMS::SetBaselineShiftEMs; see docs/enigmaxml-fields/SSLINESTYLE_CHAR_PARAMS.CreateMarkupMap.md
- field 0x000c xml: `baselineShiftEms` — Stored by SSLINESTYLE_CHAR_PARAMS::SetBaselineShiftEMs; see docs/enigmaxml-fields/SSLINESTYLE_CHAR_PARAMS.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | write 4×1 | 1 | `uint32_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `lineChar` |
| `0x000c` | 4 | write 4×1 | 1 | `int32_t` | `field_0x000c` **slot** | observed accesses; EnigmaXML `baselineShiftEms` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100a45b1c` | `SSLINESTYLE_CHAR_PARAMS::GetCharLineStyleSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [602](../../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:602` |
| `0x100a45b60` | `SSLINESTYLE_CHAR_PARAMS::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [602](../../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:602` |
| `0x100a45c74` | `SSLINESTYLE_CHAR_PARAMS::SetChar(SSLINESTYLE_CHAR_PARAMS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [602](../../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:602` |
| `0x100a45cac` | `SSLINESTYLE_CHAR_PARAMS::SetBaselineShiftEMs(SSLINESTYLE_CHAR_PARAMS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [602](../../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:602` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc79c8` | `SSLINESTYLE_CHAR_PARAMS::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc7a10` | `SSLINESTYLE_CHAR_PARAMS::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/SSLINESTYLE_CHAR_PARAMS.h`.

<!-- header: global/S/SSLINESTYLE_CHAR_PARAMS.h -->
```cpp
// Draft header for `SSLINESTYLE_CHAR_PARAMS`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class SSLINESTYLE_CHAR_PARAMS {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint32_t field_0x0000;  // +0x0, 4 bytes, observed accesses; EnigmaXML lineChar
    uint8_t unknown_0x0004[8];
    int32_t field_0x000c;  // +0xc, 4 bytes, observed accesses; EnigmaXML baselineShiftEms
    // Methods.
    unknown_return_t CreateMarkupMap();
    unknown_return_t GetCharLineStyleSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t SetBaselineShiftEMs(SSLINESTYLE_CHAR_PARAMS& a1, MarkupElement const& a2);
    unknown_return_t SetChar(SSLINESTYLE_CHAR_PARAMS& a1, MarkupElement const& a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc79c8`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc7a10`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(SSLINESTYLE_CHAR_PARAMS, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(SSLINESTYLE_CHAR_PARAMS, field_0x000c) == 0xc, "");
#pragma clang diagnostic pop
```
