# `LyricEntryInfo`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 15 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 124 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 15 in 2 file ranges | [613](../../../source-files/613-LYRICS.CPP.md) (8), [290](../../../source-files/290-LyricsMarkup.cpp.md) (7) |
| Declared in the header | 15 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 2 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0008 type: `int16_t` — Stored by LyricEntryInfo::SetAlign, LyricEntryInfo::SetJustify; see docs/enigmaxml-fields/LyricEntryInfo.CreateMarkupMap.md
- field 0x0008 xml: `align[0x300], justify[0x3]` — Stored by LyricEntryInfo::SetAlign, LyricEntryInfo::SetJustify; see docs/enigmaxml-fields/LyricEntryInfo.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | read 2×1; read 4×1; write 4×1 | 2 | `int32_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0004` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0006` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x0006` **slot** | observed accesses |
| `0x0008` | 2 | read 2×4; write 2×2 | 4 | `int16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `align[0x300], justify[0x3]` |
| `0x0078` | 4 | read 4×3 | 1 | `int32_t` **slot** | `field_0x0078` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1004e84f8` | `LyricEntryInfo::GetLyricEntryInfoSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [290](../../../source-files/290-LyricsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:290` |
| `0x1004e853c` | `LyricEntryInfo::SetJustify(LyricEntryInfo&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [290](../../../source-files/290-LyricsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:290` |
| `0x1004e85b4` | `LyricEntryInfo::SetAlign(LyricEntryInfo&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [290](../../../source-files/290-LyricsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:290` |
| `0x1004e862c` | `LyricEntryInfo::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [290](../../../source-files/290-LyricsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:290` |
| `0x1004e8768` | `LyricEntryInfo::CreateLyricEntryInfo(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [290](../../../source-files/290-LyricsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:290` |
| `0x1004e8864` | `LyricEntryInfo::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [290](../../../source-files/290-LyricsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:290` |
| `0x1004e88c0` | `LyricEntryInfo::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [290](../../../source-files/290-LyricsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:290` |
| `0x100a7b1e8` | `LyricEntryInfo::LoadLyricEntryInfo(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [613](../../../source-files/613-LYRICS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:613` |
| `0x100a7b1fc` | `LyricEntryInfo::SaveLyricEntryInfo(int, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [613](../../../source-files/613-LYRICS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:613` |
| `0x100a7b244` | `LyricEntryInfo::Delete(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [613](../../../source-files/613-LYRICS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:613` |
| `0x100a7b254` | `LyricEntryInfo::GetLyricJustify() const` | method | `unknown_return_t` **slot** | none | [613](../../../source-files/613-LYRICS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:613` |
| `0x100a7b260` | `LyricEntryInfo::SetLyricJustify(LY_JUSTIFY)` | method | `unknown_return_t` **slot** | `a1` **slots** | [613](../../../source-files/613-LYRICS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:613` |
| `0x100a7b270` | `LyricEntryInfo::GetLyricAlign() const` | method | `unknown_return_t` **slot** | none | [613](../../../source-files/613-LYRICS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:613` |
| `0x100a7b27c` | `LyricEntryInfo::SetLyricAlign(LY_ALIGN)` | method | `unknown_return_t` **slot** | `a1` **slots** | [613](../../../source-files/613-LYRICS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:613` |
| `0x100a7b294` | `LyricEntryInfo::Sweep(int&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [613](../../../source-files/613-LYRICS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:613` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc19d8` | `LyricEntryInfo::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc1a20` | `LyricEntryInfo::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/L/LyricEntryInfo.h`.

<!-- header: global/L/LyricEntryInfo.h -->
```cpp
// Draft header for `LyricEntryInfo`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class LyricEntryInfo {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML align[0x300], justify[0x3]
    uint8_t unknown_0x000a[110];
    int32_t field_0x0078;  // +0x78, 4 bytes, observed accesses
    // Methods.
    unknown_return_t CreateLyricEntryInfo(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t Delete(int a1);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eDetailKey const& a2);
    unknown_return_t GetLyricAlign() const;
    unknown_return_t GetLyricEntryInfoSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetLyricJustify() const;
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, int a2) const;
    unknown_return_t LoadLyricEntryInfo(int a1);
    unknown_return_t SaveLyricEntryInfo(int a1, bool a2) const;
    unknown_return_t SetAlign(LyricEntryInfo& a1, MarkupElement const& a2);
    unknown_return_t SetJustify(LyricEntryInfo& a1, MarkupElement const& a2);
    unknown_return_t SetLyricAlign(LY_ALIGN a1);
    unknown_return_t SetLyricJustify(LY_JUSTIFY a1);
    unknown_return_t Sweep(int& a1);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc19d8`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc1a20`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(LyricEntryInfo, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(LyricEntryInfo, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(LyricEntryInfo, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(LyricEntryInfo, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(LyricEntryInfo, field_0x0078) == 0x78, "");
#pragma clang diagnostic pop
```
