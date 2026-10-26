# `BeamChart`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 7 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 134 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 7 in 1 file range | [375](../../../source-files/375-BeamChartMarkup.cpp.md) (7) |
| Declared in the header | 7 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 4 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by BeamChart::SetFrame; see docs/enigmaxml-fields/BeamChart.CreateMarkupMap.md
- field 0x0000 xml: `frame` — Stored by BeamChart::SetFrame; see docs/enigmaxml-fields/BeamChart.CreateMarkupMap.md
- field 0x0002 type: `int32_t` — Stored by BeamChart::SetBeatDurEl; see docs/enigmaxml-fields/BeamChart.CreateMarkupMap.md
- field 0x0002 xml: `beatDurEl` — Stored by BeamChart::SetBeatDurEl; see docs/enigmaxml-fields/BeamChart.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `frame` |
| `0x0002` | 4 | read 4×1; write 4×1 | 2 | `int32_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `beatDurEl` |
| `0x006c` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x006c` **slot** | observed accesses |
| `0x0070` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x0070` **slot** | observed accesses |
| `0x0084` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x0084` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10065ebc8` | `BeamChart::GetBeamChartSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [375](../../../source-files/375-BeamChartMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:375` |
| `0x10065ec0c` | `BeamChart::SetFrame(BeamChart&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [375](../../../source-files/375-BeamChartMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:375` |
| `0x10065ec44` | `BeamChart::SetBeatDurEl(BeamChart&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [375](../../../source-files/375-BeamChartMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:375` |
| `0x10065ec70` | `BeamChart::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [375](../../../source-files/375-BeamChartMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:375` |
| `0x10065edac` | `BeamChart::CreateBeamChart(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [375](../../../source-files/375-BeamChartMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:375` |
| `0x10065eee4` | `BeamChart::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [375](../../../source-files/375-BeamChartMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:375` |
| `0x10065ef7c` | `BeamChart::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [375](../../../source-files/375-BeamChartMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:375` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc3510` | `BeamChart::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc3558` | `BeamChart::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/B/BeamChart.h`.

<!-- header: global/B/BeamChart.h -->
```cpp
// Draft header for `BeamChart`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class BeamChart {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML frame
    int32_t field_0x0002;  // +0x2, 4 bytes, observed accesses; EnigmaXML beatDurEl
    uint8_t unknown_0x0006[102];
    int16_t field_0x006c;  // +0x6c, 2 bytes, observed accesses
    uint8_t unknown_0x006e[2];
    int16_t field_0x0070;  // +0x70, 2 bytes, observed accesses
    uint8_t unknown_0x0072[18];
    int16_t field_0x0084;  // +0x84, 2 bytes, observed accesses
    // Methods.
    unknown_return_t CreateBeamChart(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eDetailKey const& a2);
    unknown_return_t GetBeamChartSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, short a2, short a3, short a4) const;
    unknown_return_t SetBeatDurEl(BeamChart& a1, MarkupElement const& a2);
    unknown_return_t SetFrame(BeamChart& a1, MarkupElement const& a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc3510`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc3558`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(BeamChart, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(BeamChart, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(BeamChart, field_0x006c) == 0x6c, "");
static_assert(__builtin_offsetof(BeamChart, field_0x0070) == 0x70, "");
static_assert(__builtin_offsetof(BeamChart, field_0x0084) == 0x84, "");
#pragma clang diagnostic pop
```
