# `BEATCHART`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 18 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 12 bytes (exact) | `std::vector<BEATCHART>` holds `SIZE_MAX / 12` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 18 in 2 file ranges | [520](../../../source-files/520-BeatChartMarkup.cpp.md) (10), [612](../../../source-files/612-BEATCHRT.CPP.md) (8) |
| Declared in the header | 18 functions; 0 commented out with a reason | |
| Fields | 7 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 8 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int32_t` — Stored by BEATCHART::SetDur; see docs/enigmaxml-fields/BEATCHART.CreateMarkupMap.md
- field 0x0000 xml: `dur` — Stored by BEATCHART::SetDur; see docs/enigmaxml-fields/BEATCHART.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by BEATCHART::SetPos; see docs/enigmaxml-fields/BEATCHART.CreateMarkupMap.md
- field 0x0004 xml: `pos` — Stored by BEATCHART::SetPos; see docs/enigmaxml-fields/BEATCHART.CreateMarkupMap.md
- field 0x0006 type: `int16_t` — Stored by BEATCHART::SetEndPos; see docs/enigmaxml-fields/BEATCHART.CreateMarkupMap.md
- field 0x0006 xml: `endPos` — Stored by BEATCHART::SetEndPos; see docs/enigmaxml-fields/BEATCHART.CreateMarkupMap.md
- field 0x0008 type: `int16_t` — Stored by BEATCHART::SetMinPos; see docs/enigmaxml-fields/BEATCHART.CreateMarkupMap.md
- field 0x0008 xml: `minPos` — Stored by BEATCHART::SetMinPos; see docs/enigmaxml-fields/BEATCHART.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | read 4×1; write 4×1; write 8×2 | 4 | `int32_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `dur` |
| `0x0004` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `pos` |
| `0x0006` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0006` **slot** | observed accesses; EnigmaXML `endPos` |
| `0x0008` | 2 | read 2×1; write 2×1; write 4×2 | 4 | `int16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `minPos` |
| `0x000a` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x000a` **slot** | observed accesses |
| `0x0068` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x0084` | 2 | read 2×3; read 4×1 | 1 | `int16_t` **slot** | `field_0x0084` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10087a300` | `BEATCHART::SetupBeatChartMarkupElement(short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [520](../../../source-files/520-BeatChartMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:520` |
| `0x10087a3b4` | `BEATCHART::GetBeatChartSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [520](../../../source-files/520-BeatChartMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:520` |
| `0x10087a3f8` | `BEATCHART::SetDur(BEATCHART&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [520](../../../source-files/520-BeatChartMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:520` |
| `0x10087a424` | `BEATCHART::SetPos(BEATCHART&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [520](../../../source-files/520-BeatChartMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:520` |
| `0x10087a450` | `BEATCHART::SetEndPos(BEATCHART&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [520](../../../source-files/520-BeatChartMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:520` |
| `0x10087a47c` | `BEATCHART::SetMinPos(BEATCHART&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [520](../../../source-files/520-BeatChartMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:520` |
| `0x10087a4a8` | `BEATCHART::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [520](../../../source-files/520-BeatChartMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:520` |
| `0x10087a68c` | `BEATCHART::CreateBeatChart(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [520](../../../source-files/520-BeatChartMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:520` |
| `0x10087a7d8` | `BEATCHART::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [520](../../../source-files/520-BeatChartMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:520` |
| `0x10087a8c0` | `BEATCHART::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [520](../../../source-files/520-BeatChartMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:520` |
| `0x100a7a4b0` | `BEATCHART::LoadBeatChart(short, short, short*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [612](../../../source-files/612-BEATCHRT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:612` |
| `0x100a7a504` | `BEATCHART::SaveBeatChart(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [612](../../../source-files/612-BEATCHRT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:612` |
| `0x100a7a8a0` | `BEATCHART::DeleteAll(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [612](../../../source-files/612-BEATCHRT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:612` |
| `0x100a7a8b4` | `BEATCHART::Exist(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [612](../../../source-files/612-BEATCHRT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:612` |
| `0x100a7aa60` | `BEATCHART::LoadBeatChart(short, short, short, short*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [612](../../../source-files/612-BEATCHRT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:612` |
| `0x100a7aaa4` | `BEATCHART::SaveBeatChart(short, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [612](../../../source-files/612-BEATCHRT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:612` |
| `0x100a7aab4` | `BEATCHART::Exist(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [612](../../../source-files/612-BEATCHRT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:612` |
| `0x100a7aac4` | `BEATCHART::ExistPart(short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [612](../../../source-files/612-BEATCHRT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:612` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc5ad8` | `BEATCHART::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc5b20` | `BEATCHART::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/B/BEATCHART.h`.

<!-- header: global/B/BEATCHART.h -->
```cpp
// Draft header for `BEATCHART`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class BEATCHART {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses; EnigmaXML dur
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML pos
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses; EnigmaXML endPos
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML minPos
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses
    uint8_t unknown_0x000c[92];
    int16_t field_0x0068;  // +0x68, 2 bytes, observed accesses
    uint8_t unknown_0x006a[26];
    int16_t field_0x0084;  // +0x84, 2 bytes, observed accesses
    // Methods.
    unknown_return_t CreateBeatChart(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t DeleteAll(short a1, short a2);
    unknown_return_t Exist(short a1);
    unknown_return_t Exist(short a1, short a2);
    unknown_return_t ExistPart(short a1, short a2, short a3);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetBeatChartSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, short a2, short a3, short a4) const;
    unknown_return_t LoadBeatChart(short a1, short a2, short* a3);
    unknown_return_t LoadBeatChart(short a1, short a2, short a3, short* a4);
    unknown_return_t SaveBeatChart(short a1, short a2) const;
    unknown_return_t SaveBeatChart(short a1, short a2, short a3) const;
    unknown_return_t SetDur(BEATCHART& a1, MarkupElement const& a2);
    unknown_return_t SetEndPos(BEATCHART& a1, MarkupElement const& a2);
    unknown_return_t SetMinPos(BEATCHART& a1, MarkupElement const& a2);
    unknown_return_t SetPos(BEATCHART& a1, MarkupElement const& a2);
    unknown_return_t SetupBeatChartMarkupElement(short a1, short a2, short a3);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc5ad8`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc5b20`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(BEATCHART, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(BEATCHART, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(BEATCHART, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(BEATCHART, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(BEATCHART, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(BEATCHART, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(BEATCHART, field_0x0084) == 0x84, "");
#pragma clang diagnostic pop
```
