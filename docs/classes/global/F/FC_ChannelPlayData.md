# `FC_ChannelPlayData`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 11 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 106 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 11 in 1 file range | [234](../../../source-files/234-PlayDataMarkup.cpp.md) (11) |
| Declared in the header | 11 functions; 0 commented out with a reason | |
| Fields | 7 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 12 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by FC_ChannelPlayData::SetVolControlLevel; see docs/enigmaxml-fields/FC_ChannelPlayData.CreateMarkupMap.md
- field 0x0000 xml: `volControlLevel` — Stored by FC_ChannelPlayData::SetVolControlLevel; see docs/enigmaxml-fields/FC_ChannelPlayData.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by FC_ChannelPlayData::SetVolControlSaveFlags; see docs/enigmaxml-fields/FC_ChannelPlayData.CreateMarkupMap.md
- field 0x0002 xml: `volControlSaveFlags` — Stored by FC_ChannelPlayData::SetVolControlSaveFlags; see docs/enigmaxml-fields/FC_ChannelPlayData.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by FC_ChannelPlayData::SetPanControlLevel; see docs/enigmaxml-fields/FC_ChannelPlayData.CreateMarkupMap.md
- field 0x0004 xml: `panControlLevel` — Stored by FC_ChannelPlayData::SetPanControlLevel; see docs/enigmaxml-fields/FC_ChannelPlayData.CreateMarkupMap.md
- field 0x0006 type: `int16_t` — Stored by FC_ChannelPlayData::SetPanControlSaveFlags; see docs/enigmaxml-fields/FC_ChannelPlayData.CreateMarkupMap.md
- field 0x0006 xml: `panControlSaveFlags` — Stored by FC_ChannelPlayData::SetPanControlSaveFlags; see docs/enigmaxml-fields/FC_ChannelPlayData.CreateMarkupMap.md
- field 0x0008 type: `int16_t` — Stored by FC_ChannelPlayData::SetRevControlLevel; see docs/enigmaxml-fields/FC_ChannelPlayData.CreateMarkupMap.md
- field 0x0008 xml: `revControlLevel` — Stored by FC_ChannelPlayData::SetRevControlLevel; see docs/enigmaxml-fields/FC_ChannelPlayData.CreateMarkupMap.md
- field 0x000a type: `int16_t` — Stored by FC_ChannelPlayData::SetRevControlSaveFlags; see docs/enigmaxml-fields/FC_ChannelPlayData.CreateMarkupMap.md
- field 0x000a xml: `revControlSaveFlags` — Stored by FC_ChannelPlayData::SetRevControlSaveFlags; see docs/enigmaxml-fields/FC_ChannelPlayData.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `volControlLevel` |
| `0x0002` | 2 | read 2×2; write 2×1 | 2 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `volControlSaveFlags` |
| `0x0004` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `panControlLevel` |
| `0x0006` | 2 | read 2×2; write 2×1 | 2 | `int16_t` | `field_0x0006` **slot** | observed accesses; EnigmaXML `panControlSaveFlags` |
| `0x0008` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `revControlLevel` |
| `0x000a` | 2 | read 2×2; write 2×1 | 2 | `int16_t` | `field_0x000a` **slot** | observed accesses; EnigmaXML `revControlSaveFlags` |
| `0x0068` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x0068` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10040c75c` | `FC_ChannelPlayData::GetChannelPlayDataSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [234](../../../source-files/234-PlayDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040c7a0` | `FC_ChannelPlayData::SetVolControlLevel(FC_ChannelPlayData&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [234](../../../source-files/234-PlayDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040c7cc` | `FC_ChannelPlayData::SetVolControlSaveFlags(FC_ChannelPlayData&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [234](../../../source-files/234-PlayDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040c814` | `FC_ChannelPlayData::SetPanControlLevel(FC_ChannelPlayData&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [234](../../../source-files/234-PlayDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040c840` | `FC_ChannelPlayData::SetPanControlSaveFlags(FC_ChannelPlayData&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [234](../../../source-files/234-PlayDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040c888` | `FC_ChannelPlayData::SetRevControlLevel(FC_ChannelPlayData&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [234](../../../source-files/234-PlayDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040c8b4` | `FC_ChannelPlayData::SetRevControlSaveFlags(FC_ChannelPlayData&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [234](../../../source-files/234-PlayDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040c8fc` | `FC_ChannelPlayData::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [234](../../../source-files/234-PlayDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040cb88` | `FC_ChannelPlayData::CreateChannelPlayData(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [234](../../../source-files/234-PlayDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040cc9c` | `FC_ChannelPlayData::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [234](../../../source-files/234-PlayDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:234` |
| `0x10040ccf8` | `FC_ChannelPlayData::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [234](../../../source-files/234-PlayDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:234` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc0600` | `FC_ChannelPlayData::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc0648` | `FC_ChannelPlayData::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FC_ChannelPlayData.h`.

<!-- header: global/F/FC_ChannelPlayData.h -->
```cpp
// Draft header for `FC_ChannelPlayData`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FC_ChannelPlayData {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML volControlLevel
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML volControlSaveFlags
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML panControlLevel
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses; EnigmaXML panControlSaveFlags
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML revControlLevel
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses; EnigmaXML revControlSaveFlags
    uint8_t unknown_0x000c[92];
    int16_t field_0x0068;  // +0x68, 2 bytes, observed accesses
    // Methods.
    unknown_return_t CreateChannelPlayData(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetChannelPlayDataSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, unsigned short a2) const;
    unknown_return_t SetPanControlLevel(FC_ChannelPlayData& a1, MarkupElement const& a2);
    unknown_return_t SetPanControlSaveFlags(FC_ChannelPlayData& a1, MarkupElement const& a2);
    unknown_return_t SetRevControlLevel(FC_ChannelPlayData& a1, MarkupElement const& a2);
    unknown_return_t SetRevControlSaveFlags(FC_ChannelPlayData& a1, MarkupElement const& a2);
    unknown_return_t SetVolControlLevel(FC_ChannelPlayData& a1, MarkupElement const& a2);
    unknown_return_t SetVolControlSaveFlags(FC_ChannelPlayData& a1, MarkupElement const& a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc0600`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc0648`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FC_ChannelPlayData, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(FC_ChannelPlayData, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(FC_ChannelPlayData, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(FC_ChannelPlayData, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(FC_ChannelPlayData, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(FC_ChannelPlayData, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(FC_ChannelPlayData, field_0x0068) == 0x68, "");
#pragma clang diagnostic pop
```
