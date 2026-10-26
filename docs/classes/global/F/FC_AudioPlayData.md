# `FC_AudioPlayData`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 9 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 106 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 9 in 1 file range | [133](../../../source-files/133-AudioPlayDataMarkup.cpp.md) (9) |
| Declared in the header | 9 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 6 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by FC_AudioPlayData::SetOutputLevel; see docs/enigmaxml-fields/FC_AudioPlayData.CreateMarkupMap.md
- field 0x0000 xml: `outputLevel` — Stored by FC_AudioPlayData::SetOutputLevel; see docs/enigmaxml-fields/FC_AudioPlayData.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by FC_AudioPlayData::SetPan; see docs/enigmaxml-fields/FC_AudioPlayData.CreateMarkupMap.md
- field 0x0002 xml: `pan` — Stored by FC_AudioPlayData::SetPan; see docs/enigmaxml-fields/FC_AudioPlayData.CreateMarkupMap.md
- field 0x000a type: `int16_t` — Stored by FC_AudioPlayData::SetPlay, FC_AudioPlayData::SetSolo; see docs/enigmaxml-fields/FC_AudioPlayData.CreateMarkupMap.md
- field 0x000a xml: `play[0x1], solo[0x2]` — Stored by FC_AudioPlayData::SetPlay, FC_AudioPlayData::SetSolo; see docs/enigmaxml-fields/FC_AudioPlayData.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `outputLevel` |
| `0x0002` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `pan` |
| `0x000a` | 2 | read 2×4; write 2×2 | 3 | `int16_t` | `field_0x000a` **slot** | observed accesses; EnigmaXML `play[0x1], solo[0x2]` |
| `0x0068` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x0068` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100256e30` | `FC_AudioPlayData::GetAudioPlayDataSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [133](../../../source-files/133-AudioPlayDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:133` |
| `0x100256e74` | `FC_AudioPlayData::SetOutputLevel(FC_AudioPlayData&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [133](../../../source-files/133-AudioPlayDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:133` |
| `0x100256ea0` | `FC_AudioPlayData::SetPan(FC_AudioPlayData&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [133](../../../source-files/133-AudioPlayDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:133` |
| `0x100256ecc` | `FC_AudioPlayData::SetPlay(FC_AudioPlayData&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [133](../../../source-files/133-AudioPlayDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:133` |
| `0x100256edc` | `FC_AudioPlayData::SetSolo(FC_AudioPlayData&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [133](../../../source-files/133-AudioPlayDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:133` |
| `0x100256eec` | `FC_AudioPlayData::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [133](../../../source-files/133-AudioPlayDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:133` |
| `0x1002570d0` | `FC_AudioPlayData::CreateAudioPlayData(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [133](../../../source-files/133-AudioPlayDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:133` |
| `0x1002571dc` | `FC_AudioPlayData::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [133](../../../source-files/133-AudioPlayDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:133` |
| `0x100257234` | `FC_AudioPlayData::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [133](../../../source-files/133-AudioPlayDataMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:133` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbdd08` | `FC_AudioPlayData::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bbdd50` | `FC_AudioPlayData::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FC_AudioPlayData.h`.

<!-- header: global/F/FC_AudioPlayData.h -->
```cpp
// Draft header for `FC_AudioPlayData`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FC_AudioPlayData {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML outputLevel
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML pan
    uint8_t unknown_0x0004[6];
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses; EnigmaXML play[0x1], solo[0x2]
    uint8_t unknown_0x000c[92];
    int16_t field_0x0068;  // +0x68, 2 bytes, observed accesses
    // Methods.
    unknown_return_t CreateAudioPlayData(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetAudioPlayDataSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, short a2) const;
    unknown_return_t SetOutputLevel(FC_AudioPlayData& a1, MarkupElement const& a2);
    unknown_return_t SetPan(FC_AudioPlayData& a1, MarkupElement const& a2);
    unknown_return_t SetPlay(FC_AudioPlayData& a1, MarkupElement const& a2);
    unknown_return_t SetSolo(FC_AudioPlayData& a1, MarkupElement const& a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bbdd08`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bbdd50`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FC_AudioPlayData, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(FC_AudioPlayData, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(FC_AudioPlayData, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(FC_AudioPlayData, field_0x0068) == 0x68, "");
#pragma clang diagnostic pop
```
