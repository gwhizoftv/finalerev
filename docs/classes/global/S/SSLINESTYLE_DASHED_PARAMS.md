# `SSLINESTYLE_DASHED_PARAMS`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 5 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 6 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 5 in 1 file range | [602](../../../source-files/602-SsLineStyleMarkup.cpp.md) (5) |
| Declared in the header | 5 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 6 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by SSLINESTYLE_DASHED_PARAMS::SetLineWidth; see docs/enigmaxml-fields/SSLINESTYLE_DASHED_PARAMS.CreateMarkupMap.md
- field 0x0000 xml: `lineWidth` — Stored by SSLINESTYLE_DASHED_PARAMS::SetLineWidth; see docs/enigmaxml-fields/SSLINESTYLE_DASHED_PARAMS.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by SSLINESTYLE_DASHED_PARAMS::SetDashOn; see docs/enigmaxml-fields/SSLINESTYLE_DASHED_PARAMS.CreateMarkupMap.md
- field 0x0002 xml: `dashOn` — Stored by SSLINESTYLE_DASHED_PARAMS::SetDashOn; see docs/enigmaxml-fields/SSLINESTYLE_DASHED_PARAMS.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by SSLINESTYLE_DASHED_PARAMS::SetDashOff; see docs/enigmaxml-fields/SSLINESTYLE_DASHED_PARAMS.CreateMarkupMap.md
- field 0x0004 xml: `dashOff` — Stored by SSLINESTYLE_DASHED_PARAMS::SetDashOff; see docs/enigmaxml-fields/SSLINESTYLE_DASHED_PARAMS.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | write 2×1 | 1 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `lineWidth` |
| `0x0002` | 2 | write 2×1 | 1 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `dashOn` |
| `0x0004` | 2 | write 2×1 | 1 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `dashOff` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100a45778` | `SSLINESTYLE_DASHED_PARAMS::GetDashedLineStyleSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [602](../../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:602` |
| `0x100a457bc` | `SSLINESTYLE_DASHED_PARAMS::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [602](../../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:602` |
| `0x100a45924` | `SSLINESTYLE_DASHED_PARAMS::SetLineWidth(SSLINESTYLE_DASHED_PARAMS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [602](../../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:602` |
| `0x100a45950` | `SSLINESTYLE_DASHED_PARAMS::SetDashOn(SSLINESTYLE_DASHED_PARAMS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [602](../../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:602` |
| `0x100a4597c` | `SSLINESTYLE_DASHED_PARAMS::SetDashOff(SSLINESTYLE_DASHED_PARAMS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [602](../../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:602` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc7908` | `SSLINESTYLE_DASHED_PARAMS::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc7950` | `SSLINESTYLE_DASHED_PARAMS::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/SSLINESTYLE_DASHED_PARAMS.h`.

<!-- header: global/S/SSLINESTYLE_DASHED_PARAMS.h -->
```cpp
// Draft header for `SSLINESTYLE_DASHED_PARAMS`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class SSLINESTYLE_DASHED_PARAMS {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML lineWidth
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML dashOn
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML dashOff
    // Methods.
    unknown_return_t CreateMarkupMap();
    unknown_return_t GetDashedLineStyleSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t SetDashOff(SSLINESTYLE_DASHED_PARAMS& a1, MarkupElement const& a2);
    unknown_return_t SetDashOn(SSLINESTYLE_DASHED_PARAMS& a1, MarkupElement const& a2);
    unknown_return_t SetLineWidth(SSLINESTYLE_DASHED_PARAMS& a1, MarkupElement const& a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc7908`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc7950`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(SSLINESTYLE_DASHED_PARAMS, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(SSLINESTYLE_DASHED_PARAMS, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(SSLINESTYLE_DASHED_PARAMS, field_0x0004) == 0x4, "");
#pragma clang diagnostic pop
```
