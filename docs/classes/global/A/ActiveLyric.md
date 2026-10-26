# `ActiveLyric`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 12, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 114 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 13 in 2 file ranges | [290](../../../source-files/290-LyricsMarkup.cpp.md) (8), [613](../../../source-files/613-LYRICS.CPP.md) (5) |
| Declared in the header | 13 functions; 0 commented out with a reason | |
| Fields | 6 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 6 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by ActiveLyric::SetAssignmentTag; see docs/enigmaxml-fields/ActiveLyric.CreateMarkupMap.md
- field 0x0000 xml: `assignmentTag` — Stored by ActiveLyric::SetAssignmentTag; see docs/enigmaxml-fields/ActiveLyric.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by ActiveLyric::SetLyricNumber; see docs/enigmaxml-fields/ActiveLyric.CreateMarkupMap.md
- field 0x0002 xml: `lyricNumber` — Stored by ActiveLyric::SetLyricNumber; see docs/enigmaxml-fields/ActiveLyric.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by ActiveLyric::SetSyll; see docs/enigmaxml-fields/ActiveLyric.CreateMarkupMap.md
- field 0x0004 xml: `syll` — Stored by ActiveLyric::SetSyll; see docs/enigmaxml-fields/ActiveLyric.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×2; write 2×1; write 4×1; write 8×1 | 5 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `assignmentTag` |
| `0x0002` | 2 | read 2×2; write 2×1 | 3 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `lyricNumber` |
| `0x0004` | 2 | read 2×1; write 2×2 | 3 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `syll` |
| `0x0008` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x006c` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x006c` **slot** | observed accesses |
| `0x0070` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x0070` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1004e8a44` | `ActiveLyric::GetActiveLyricSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [290](../../../source-files/290-LyricsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:290` |
| `0x1004e8a88` | `ActiveLyric::SetAssignmentTag(ActiveLyric&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [290](../../../source-files/290-LyricsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:290` |
| `0x1004e8b04` | `ActiveLyric::SetLyricNumber(ActiveLyric&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [290](../../../source-files/290-LyricsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:290` |
| `0x1004e8b3c` | `ActiveLyric::SetSyll(ActiveLyric&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [290](../../../source-files/290-LyricsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:290` |
| `0x1004e8b74` | `ActiveLyric::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [290](../../../source-files/290-LyricsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:290` |
| `0x1004e8d04` | `ActiveLyric::CreateActiveLyric(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [290](../../../source-files/290-LyricsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:290` |
| `0x1004e8e78` | `ActiveLyric::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [290](../../../source-files/290-LyricsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:290` |
| `0x1004e8ebc` | `ActiveLyric::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short, unsigned short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [290](../../../source-files/290-LyricsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:290` |
| `0x100a7ba7c` | `ActiveLyric::GetAssignmentTag()` | method | `unknown_return_t` **slot** | none | [613](../../../source-files/613-LYRICS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:613` |
| `0x100a7ba84` | `ActiveLyric::GetLyricNumber()` | method | `unknown_return_t` **slot** | none | [613](../../../source-files/613-LYRICS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:613` |
| `0x100a7ba8c` | `ActiveLyric::ActiveLyric(char const*)` | constructor | none | `a1` **slots** | [613](../../../source-files/613-LYRICS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:613` |
| `0x100a7ba98` | `ActiveLyric::LoadActiveLyric()` | method | `unknown_return_t` **slot** | none | [613](../../../source-files/613-LYRICS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:613` |
| `0x100a7bb2c` | `ActiveLyric::SaveActiveLyric()` | method | `unknown_return_t` **slot** | none | [613](../../../source-files/613-LYRICS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:613` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc1a38` | `ActiveLyric::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc1a80` | `ActiveLyric::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/A/ActiveLyric.h`.

<!-- header: global/A/ActiveLyric.h -->
```cpp
// Draft header for `ActiveLyric`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class ActiveLyric {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML assignmentTag
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML lyricNumber
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML syll
    uint8_t unknown_0x0006[2];
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    uint8_t unknown_0x000c[96];
    int16_t field_0x006c;  // +0x6c, 2 bytes, observed accesses
    uint8_t unknown_0x006e[2];
    int16_t field_0x0070;  // +0x70, 2 bytes, observed accesses
    // Constructors and destructor.
    ActiveLyric(char const* a1);
    // Methods.
    unknown_return_t CreateActiveLyric(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eDetailKey const& a2);
    unknown_return_t GetActiveLyricSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetAssignmentTag();
    unknown_return_t GetLyricNumber();
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, unsigned short a2, unsigned short a3) const;
    unknown_return_t LoadActiveLyric();
    unknown_return_t SaveActiveLyric();
    unknown_return_t SetAssignmentTag(ActiveLyric& a1, MarkupElement const& a2);
    unknown_return_t SetLyricNumber(ActiveLyric& a1, MarkupElement const& a2);
    unknown_return_t SetSyll(ActiveLyric& a1, MarkupElement const& a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc1a38`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc1a80`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ActiveLyric, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(ActiveLyric, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(ActiveLyric, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(ActiveLyric, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(ActiveLyric, field_0x006c) == 0x6c, "");
static_assert(__builtin_offsetof(ActiveLyric, field_0x0070) == 0x70, "");
#pragma clang diagnostic pop
```
