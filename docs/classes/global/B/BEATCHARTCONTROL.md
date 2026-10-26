# `BEATCHARTCONTROL`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 14 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 106 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 14 in 2 file ranges | [520](../../../source-files/520-BeatChartMarkup.cpp.md) (9), [612](../../../source-files/612-BEATCHRT.CPP.md) (5) |
| Declared in the header | 14 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 8 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int32_t` — Stored by BEATCHARTCONTROL::SetTotalDur; see docs/enigmaxml-fields/BEATCHARTCONTROL.CreateMarkupMap.md
- field 0x0000 xml: `totalDur` — Stored by BEATCHARTCONTROL::SetTotalDur; see docs/enigmaxml-fields/BEATCHARTCONTROL.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by BEATCHARTCONTROL::SetTotalWidth; see docs/enigmaxml-fields/BEATCHARTCONTROL.CreateMarkupMap.md
- field 0x0004 xml: `totalWidth` — Stored by BEATCHARTCONTROL::SetTotalWidth; see docs/enigmaxml-fields/BEATCHARTCONTROL.CreateMarkupMap.md
- field 0x0006 type: `int16_t` — Stored by BEATCHARTCONTROL::SetMinWidth; see docs/enigmaxml-fields/BEATCHARTCONTROL.CreateMarkupMap.md
- field 0x0006 xml: `minWidth` — Stored by BEATCHARTCONTROL::SetMinWidth; see docs/enigmaxml-fields/BEATCHARTCONTROL.CreateMarkupMap.md
- field 0x0008 type: `int16_t` — Stored by BEATCHARTCONTROL::SetAllotWidth; see docs/enigmaxml-fields/BEATCHARTCONTROL.CreateMarkupMap.md
- field 0x0008 xml: `allotWidth` — Stored by BEATCHARTCONTROL::SetAllotWidth; see docs/enigmaxml-fields/BEATCHARTCONTROL.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | read 4×1; write 4×1; write 8×2 | 4 | `int32_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `totalDur` |
| `0x0004` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `totalWidth` |
| `0x0006` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0006` **slot** | observed accesses; EnigmaXML `minWidth` |
| `0x0008` | 2 | read 2×1; write 2×1; write 4×2 | 4 | `int16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `allotWidth` |
| `0x0068` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x0068` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100879d2c` | `BEATCHARTCONTROL::GetBeatChartControlSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [520](../../../source-files/520-BeatChartMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:520` |
| `0x100879d70` | `BEATCHARTCONTROL::SetTotalDur(BEATCHARTCONTROL&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [520](../../../source-files/520-BeatChartMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:520` |
| `0x100879d9c` | `BEATCHARTCONTROL::SetTotalWidth(BEATCHARTCONTROL&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [520](../../../source-files/520-BeatChartMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:520` |
| `0x100879dc8` | `BEATCHARTCONTROL::SetMinWidth(BEATCHARTCONTROL&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [520](../../../source-files/520-BeatChartMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:520` |
| `0x100879df4` | `BEATCHARTCONTROL::SetAllotWidth(BEATCHARTCONTROL&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [520](../../../source-files/520-BeatChartMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:520` |
| `0x100879e20` | `BEATCHARTCONTROL::IterateControlElement(BEATCHARTCONTROL&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [520](../../../source-files/520-BeatChartMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:520` |
| `0x100879e30` | `BEATCHARTCONTROL::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [520](../../../source-files/520-BeatChartMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:520` |
| `0x10087a068` | `BEATCHARTCONTROL::CreateBeatChartControl(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [520](../../../source-files/520-BeatChartMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:520` |
| `0x10087a138` | `BEATCHARTCONTROL::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [520](../../../source-files/520-BeatChartMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:520` |
| `0x100a7a880` | `BEATCHARTCONTROL::SaveBeatChartControl(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [612](../../../source-files/612-BEATCHRT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:612` |
| `0x100a7a964` | `BEATCHARTCONTROL::LoadBeatChartControl(short, short*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [612](../../../source-files/612-BEATCHRT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:612` |
| `0x100a7a9b4` | `BEATCHARTCONTROL::LoadBeatChartControl(short, short, short*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [612](../../../source-files/612-BEATCHRT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:612` |
| `0x100a7a9f8` | `BEATCHARTCONTROL::SaveBeatChartControl(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [612](../../../source-files/612-BEATCHRT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:612` |
| `0x100a7aa4c` | `BEATCHARTCONTROL::CopyBeatChart(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [612](../../../source-files/612-BEATCHRT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:612` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc5a78` | `BEATCHARTCONTROL::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc5ac0` | `BEATCHARTCONTROL::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/B/BEATCHARTCONTROL.h`.

<!-- header: global/B/BEATCHARTCONTROL.h -->
```cpp
// Draft header for `BEATCHARTCONTROL`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class BEATCHARTCONTROL {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses; EnigmaXML totalDur
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML totalWidth
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses; EnigmaXML minWidth
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML allotWidth
    uint8_t unknown_0x000a[94];
    int16_t field_0x0068;  // +0x68, 2 bytes, observed accesses
    // Methods.
    unknown_return_t CopyBeatChart(short a1, short a2);
    unknown_return_t CreateBeatChartControl(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t GetBeatChartControlSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, short a2, short a3, short a4) const;
    unknown_return_t IterateControlElement(BEATCHARTCONTROL& a1, MarkupElement const& a2);
    unknown_return_t LoadBeatChartControl(short a1, short* a2);
    unknown_return_t LoadBeatChartControl(short a1, short a2, short* a3);
    unknown_return_t SaveBeatChartControl(short a1) const;
    unknown_return_t SaveBeatChartControl(short a1, short a2) const;
    unknown_return_t SetAllotWidth(BEATCHARTCONTROL& a1, MarkupElement const& a2);
    unknown_return_t SetMinWidth(BEATCHARTCONTROL& a1, MarkupElement const& a2);
    unknown_return_t SetTotalDur(BEATCHARTCONTROL& a1, MarkupElement const& a2);
    unknown_return_t SetTotalWidth(BEATCHARTCONTROL& a1, MarkupElement const& a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc5a78`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc5ac0`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(BEATCHARTCONTROL, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(BEATCHARTCONTROL, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(BEATCHARTCONTROL, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(BEATCHARTCONTROL, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(BEATCHARTCONTROL, field_0x0068) == 0x68, "");
#pragma clang diagnostic pop
```
