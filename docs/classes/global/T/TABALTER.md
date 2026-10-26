# `TABALTER`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 22 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 136 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 22 in 2 file ranges | [374](../../../source-files/374-HP_Options_Garritan.cpp.md) (15), [610](../../../source-files/610-TabAlterMarkup.cpp.md) (7) |
| Declared in the header | 22 functions; 0 commented out with a reason | |
| Fields | 6 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 4 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by TABALTER::SetNoteID; see docs/enigmaxml-fields/TABALTER.CreateMarkupMap.md
- field 0x0000 xml: `noteID` — Stored by TABALTER::SetNoteID; see docs/enigmaxml-fields/TABALTER.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by TABALTER::SetStringNumber; see docs/enigmaxml-fields/TABALTER.CreateMarkupMap.md
- field 0x0002 xml: `stringNumber` — Stored by TABALTER::SetStringNumber; see docs/enigmaxml-fields/TABALTER.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×3; read 4×1; write 2×1; write 4×1 | 5 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `noteID` |
| `0x0002` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `stringNumber` |
| `0x000a` | 4 | read 4×1; write 4×3 | 4 | `int32_t` **slot** | `field_0x000a` **slot** | observed accesses |
| `0x000e` | 2 | read 2×3; write 2×4 | 4 | `int16_t` **slot** | `field_0x000e` **slot** | observed accesses |
| `0x0078` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0078` **slot** | observed accesses |
| `0x0084` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0084` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10065c5d4` | `TABALTER::LoadTabAlter(int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [374](../../../source-files/374-HP_Options_Garritan.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:374` |
| `0x10065c65c` | `TABALTER::LoadTabAlterByIncident(int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [374](../../../source-files/374-HP_Options_Garritan.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:374` |
| `0x10065c674` | `TABALTER::SaveTabAlter(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [374](../../../source-files/374-HP_Options_Garritan.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:374` |
| `0x10065c720` | `TABALTER::SaveTabAlterByIncident(int, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [374](../../../source-files/374-HP_Options_Garritan.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:374` |
| `0x10065c72c` | `TABALTER::SaveTabAlter() const` | method | `unknown_return_t` **slot** | none | [374](../../../source-files/374-HP_Options_Garritan.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:374` |
| `0x10065c750` | `TABALTER::SweepLoadTabAlter(int, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [374](../../../source-files/374-HP_Options_Garritan.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:374` |
| `0x10065c778` | `TABALTER::SweepAll(int&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [374](../../../source-files/374-HP_Options_Garritan.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:374` |
| `0x10065c7e8` | `TABALTER::Delete(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [374](../../../source-files/374-HP_Options_Garritan.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:374` |
| `0x10065c7fc` | `TABALTER::Delete(int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [374](../../../source-files/374-HP_Options_Garritan.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:374` |
| `0x10065c8a0` | `TABALTER::DeleteByIncident(int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [374](../../../source-files/374-HP_Options_Garritan.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:374` |
| `0x10065c904` | `TABALTER::Exist(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [374](../../../source-files/374-HP_Options_Garritan.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:374` |
| `0x10065c914` | `TABALTER::FindLowestNoteID(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [374](../../../source-files/374-HP_Options_Garritan.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:374` |
| `0x10065c9c4` | `TABALTER::FindHighestNoteID(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [374](../../../source-files/374-HP_Options_Garritan.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:374` |
| `0x10065ca78` | `TABALTER::FindNextLowerNoteID(int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [374](../../../source-files/374-HP_Options_Garritan.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:374` |
| `0x10065cbd0` | `TABALTER::FindNextHigherNoteID(int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [374](../../../source-files/374-HP_Options_Garritan.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:374` |
| `0x100a77078` | `TABALTER::GetTabAlterSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [610](../../../source-files/610-TabAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a770bc` | `TABALTER::SetNoteID(TABALTER&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [610](../../../source-files/610-TabAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a770e8` | `TABALTER::SetStringNumber(TABALTER&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [610](../../../source-files/610-TabAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a77114` | `TABALTER::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [610](../../../source-files/610-TabAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a77250` | `TABALTER::CreateTabAlter(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [610](../../../source-files/610-TabAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a7734c` | `TABALTER::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [610](../../../source-files/610-TabAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a773e0` | `TABALTER::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, int, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [610](../../../source-files/610-TabAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:610` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc7d70` | `TABALTER::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc7db8` | `TABALTER::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TABALTER.h`.

<!-- header: global/T/TABALTER.h -->
```cpp
// Draft header for `TABALTER`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class TABALTER {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML noteID
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML stringNumber
    uint8_t unknown_0x0004[6];
    int32_t field_0x000a;  // +0xa, 4 bytes, observed accesses
    int16_t field_0x000e;  // +0xe, 2 bytes, observed accesses
    uint8_t unknown_0x0010[104];
    int32_t field_0x0078;  // +0x78, 4 bytes, observed accesses
    uint8_t unknown_0x007c[8];
    int32_t field_0x0084;  // +0x84, 4 bytes, observed accesses
    // Methods.
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateTabAlter(MarkupElement const& a1, void* a2);
    unknown_return_t Delete(int a1);
    unknown_return_t Delete(int a1, short a2);
    unknown_return_t DeleteByIncident(int a1, short a2);
    unknown_return_t Exist(int a1);
    unknown_return_t FindHighestNoteID(int a1);
    unknown_return_t FindLowestNoteID(int a1);
    unknown_return_t FindNextHigherNoteID(int a1, short a2);
    unknown_return_t FindNextLowerNoteID(int a1, short a2);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eDetailKey const& a2);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, int a2, short a3) const;
    unknown_return_t GetTabAlterSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t LoadTabAlter(int a1, short a2);
    unknown_return_t LoadTabAlterByIncident(int a1, short a2);
    unknown_return_t SaveTabAlter() const;
    unknown_return_t SaveTabAlter(int a1) const;
    unknown_return_t SaveTabAlterByIncident(int a1, short a2) const;
    unknown_return_t SetNoteID(TABALTER& a1, MarkupElement const& a2);
    unknown_return_t SetStringNumber(TABALTER& a1, MarkupElement const& a2);
    unknown_return_t SweepAll(int& a1, short& a2);
    unknown_return_t SweepLoadTabAlter(int a1, short& a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc7d70`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc7db8`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(TABALTER, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(TABALTER, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(TABALTER, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(TABALTER, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(TABALTER, field_0x0078) == 0x78, "");
static_assert(__builtin_offsetof(TABALTER, field_0x0084) == 0x84, "");
#pragma clang diagnostic pop
```
