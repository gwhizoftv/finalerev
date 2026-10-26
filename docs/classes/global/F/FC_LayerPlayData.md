# `FC_LayerPlayData`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 9 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 8 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 9 in 1 file range | [234](../../../source-files/234-PlayDataMarkup.cpp.md) (9) |
| Declared in the header | 9 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 3 | data placement |
| Annotations applied | 8 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by FC_LayerPlayData::SetPlaybackRouteNum; see docs/enigmaxml-fields/FC_LayerPlayData.CreateMarkupMap.md
- field 0x0000 xml: `playbackRouteNum` — Stored by FC_LayerPlayData::SetPlaybackRouteNum; see docs/enigmaxml-fields/FC_LayerPlayData.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by FC_LayerPlayData::SetVelControlLevel; see docs/enigmaxml-fields/FC_LayerPlayData.CreateMarkupMap.md
- field 0x0002 xml: `velControlLevel` — Stored by FC_LayerPlayData::SetVelControlLevel; see docs/enigmaxml-fields/FC_LayerPlayData.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by FC_LayerPlayData::SetVelControlSaveFlags; see docs/enigmaxml-fields/FC_LayerPlayData.CreateMarkupMap.md
- field 0x0004 xml: `velControlSaveFlags` — Stored by FC_LayerPlayData::SetVelControlSaveFlags; see docs/enigmaxml-fields/FC_LayerPlayData.CreateMarkupMap.md
- field 0x0006 type: `int16_t` — Stored by FC_LayerPlayData::SetPlay, FC_LayerPlayData::SetSolo; see docs/enigmaxml-fields/FC_LayerPlayData.CreateMarkupMap.md
- field 0x0006 xml: `play[0x1], solo[0x2]` — Stored by FC_LayerPlayData::SetPlay, FC_LayerPlayData::SetSolo; see docs/enigmaxml-fields/FC_LayerPlayData.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `playbackRouteNum` |
| `0x0002` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `velControlLevel` |
| `0x0004` | 2 | read 2×2; write 2×1 | 2 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `velControlSaveFlags` |
| `0x0006` | 2 | read 2×4; write 2×2 | 3 | `int16_t` | `field_0x0006` **slot** | observed accesses; EnigmaXML `play[0x1], solo[0x2]` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10040ba24` | `FC_LayerPlayData::PopulateFromMarkup(MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [234](../../../source-files/234-PlayDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040c274` | `FC_LayerPlayData::AddToMarkup(MarkupElement&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [234](../../../source-files/234-PlayDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040c420` | `FC_LayerPlayData::GetLayerPlayDataSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [234](../../../source-files/234-PlayDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040c464` | `FC_LayerPlayData::SetPlaybackRouteNum(FC_LayerPlayData&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [234](../../../source-files/234-PlayDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040c490` | `FC_LayerPlayData::SetVelControlLevel(FC_LayerPlayData&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [234](../../../source-files/234-PlayDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040c4bc` | `FC_LayerPlayData::SetVelControlSaveFlags(FC_LayerPlayData&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [234](../../../source-files/234-PlayDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040c504` | `FC_LayerPlayData::SetPlay(FC_LayerPlayData&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [234](../../../source-files/234-PlayDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040c514` | `FC_LayerPlayData::SetSolo(FC_LayerPlayData&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [234](../../../source-files/234-PlayDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040c524` | `FC_LayerPlayData::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [234](../../../source-files/234-PlayDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:234` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc0558` | `FC_LayerPlayData::markupReaderStaff` | ≤ 72 | `__DATA,__common` |
| `0x102bc05a0` | `FC_LayerPlayData::markupReaderStyle` | ≤ 72 | `__DATA,__common` |
| `0x102bc05e8` | `FC_LayerPlayData::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FC_LayerPlayData.h`.

<!-- header: global/F/FC_LayerPlayData.h -->
```cpp
// Draft header for `FC_LayerPlayData`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FC_LayerPlayData {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML playbackRouteNum
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML velControlLevel
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML velControlSaveFlags
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses; EnigmaXML play[0x1], solo[0x2]
    // Methods.
    unknown_return_t AddToMarkup(MarkupElement& a1, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> a2) const;
    unknown_return_t CreateMarkupMap();
    unknown_return_t GetLayerPlayDataSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t PopulateFromMarkup(MarkupElement const& a1);
    unknown_return_t SetPlay(FC_LayerPlayData& a1, MarkupElement const& a2);
    unknown_return_t SetPlaybackRouteNum(FC_LayerPlayData& a1, MarkupElement const& a2);
    unknown_return_t SetSolo(FC_LayerPlayData& a1, MarkupElement const& a2);
    unknown_return_t SetVelControlLevel(FC_LayerPlayData& a1, MarkupElement const& a2);
    unknown_return_t SetVelControlSaveFlags(FC_LayerPlayData& a1, MarkupElement const& a2);
    // Static members.
    static uint8_t markupReaderStaff[72];  // 72 bytes at most, at `0x102bc0558`
    static uint8_t markupReaderStyle[72];  // 72 bytes at most, at `0x102bc05a0`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc05e8`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FC_LayerPlayData, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(FC_LayerPlayData, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(FC_LayerPlayData, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(FC_LayerPlayData, field_0x0006) == 0x6, "");
#pragma clang diagnostic pop
```
