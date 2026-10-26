# `LyricOptions`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 36, constructor 4, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 160 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 39 in 1 file range | [463](../../../source-files/463-LyricOptions.cpp.md) (39) |
| Declared in the header | 39 functions; 0 commented out with a reason | |
| Fields | 22 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 11 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | read 4×1; write 4×3; write 8×3 | 6 | `int32_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0004` | 4 | read 4×1; write 4×1; write 16×2 | 4 | `int32_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0008` | 2 | read 2×1; write 2×3; write 8×1 | 5 | `int16_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000a` | 2 | read 2×1; write 2×3 | 4 | `int16_t` **slot** | `field_0x000a` **slot** | observed accesses |
| `0x000c` | 2 | read 2×1; write 2×3 | 4 | `int16_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x000e` | 2 | read 2×1; write 2×3 | 4 | `int16_t` **slot** | `field_0x000e` **slot** | observed accesses |
| `0x0010` | 4 | read 2×3; read 8×1; write 4×4 | 7 | `int32_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0014` | 2 | read 2×2; write 2×4; write 16×2 | 6 | `int16_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0016` | 2 | read 2×1; write 2×3; write 8×1 | 5 | `int16_t` **slot** | `field_0x0016` **slot** | observed accesses |
| `0x0018` | 2 | read 2×1; write 2×3 | 4 | `int16_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x001a` | 2 | read 2×1; write 2×3 | 4 | `int16_t` **slot** | `field_0x001a` **slot** | observed accesses |
| `0x001c` | 2 | read 2×1; write 2×3 | 4 | `int16_t` **slot** | `field_0x001c` **slot** | observed accesses |
| `0x001e` | 2 | read 2×1; write 2×2; write 8×2 | 5 | `int16_t` **slot** | `field_0x001e` **slot** | observed accesses |
| `0x0020` | 2 | read 2×1; write 2×1; write 8×1; write 16×2 | 5 | `int16_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0022` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0022` **slot** | observed accesses |
| `0x0024` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0024` **slot** | observed accesses |
| `0x0026` | 2 | read 2×1; write 2×3 | 4 | `int16_t` **slot** | `field_0x0026` **slot** | observed accesses |
| `0x0028` | 2 | read 2×1; write 2×4 | 5 | `int16_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x002a` | 2 | read 2×1; write 2×4 | 5 | `int16_t` **slot** | `field_0x002a` **slot** | observed accesses |
| `0x0058` | 8 | write 8×1; write 16×1 | 2 | `int64_t` **slot** | `field_0x0058` **slot** | observed accesses |
| `0x0096` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0096` **slot** | observed accesses |
| `0x009e` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x009e` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1007a95e8` | `LyricOptions::LyricOptions()` | constructor | none | none | [463](../../../source-files/463-LyricOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:463` |
| `0x1007a96fc` | `LyricOptions::LyricOptions(LyricOptions const&)` | constructor | none | `a1` **slots** | [463](../../../source-files/463-LyricOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:463` |
| `0x1007a98fc` | `LyricOptions::operator=(LyricOptions const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [463](../../../source-files/463-LyricOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:463` |
| `0x1007a9a88` | `LyricOptions::Load()` | method | `unknown_return_t` **slot** | none | [463](../../../source-files/463-LyricOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:463` |
| `0x1007a9bb8` | `LyricOptions::Reset()` | method | `unknown_return_t` **slot** | none | [463](../../../source-files/463-LyricOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:463` |
| `0x1007a9d18` | `LyricOptions::Save() const` | method | `unknown_return_t` **slot** | none | [463](../../../source-files/463-LyricOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:463` |
| `0x1007a9dc4` | `LyricOptions::InitializeLibIOList() const` | method | `unknown_return_t` **slot** | none | [463](../../../source-files/463-LyricOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:463` |
| `0x1007aa0c0` | `LyricOptions::SetLyricSyllPosStyles(LY_SYLL_POS_STYLE const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [463](../../../source-files/463-LyricOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:463` |
| `0x1007aa0d4` | `LyricOptions::SetWordExtConnectStyles(SSENTCNCTSTYLE const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [463](../../../source-files/463-LyricOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:463` |
| `0x1007aa118` | `LyricOptions::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [463](../../../source-files/463-LyricOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:463` |
| `0x1007aa1a4` | `LyricOptions::WriteLibRecord(LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [463](../../../source-files/463-LyricOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:463` |
| `0x1007aa2a8` | `LyricOptions::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [463](../../../source-files/463-LyricOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:463` |
| `0x1007aa5bc` | `LyricOptions::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [463](../../../source-files/463-LyricOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:463` |
| `0x1007aa984` | `LyricOptions::GetLyricOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [463](../../../source-files/463-LyricOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:463` |
| `0x1007aa9c8` | `LyricOptions::SetHyphenChar(LyricOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [463](../../../source-files/463-LyricOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:463` |
| `0x1007aaa00` | `LyricOptions::SetMaxHyphenSeparation(LyricOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [463](../../../source-files/463-LyricOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:463` |
| `0x1007aaa2c` | `LyricOptions::SetWordExtVertOffset(LyricOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [463](../../../source-files/463-LyricOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:463` |
| `0x1007aaa58` | `LyricOptions::SetWordExtHorzOffset(LyricOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [463](../../../source-files/463-LyricOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:463` |
| `0x1007aaa84` | `LyricOptions::SetUseSmartWordExtensions(LyricOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [463](../../../source-files/463-LyricOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:463` |
| `0x1007aaa90` | `LyricOptions::SetUseAltHyphenFont(LyricOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [463](../../../source-files/463-LyricOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:463` |
| `0x1007aaa9c` | `LyricOptions::SetAltHyphenFont(LyricOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [463](../../../source-files/463-LyricOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:463` |
| `0x1007aaafc` | `LyricOptions::SetUseSmartHyphens(LyricOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [463](../../../source-files/463-LyricOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:463` |
| `0x1007aab08` | `LyricOptions::SetSmartHyphenStart(LyricOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [463](../../../source-files/463-LyricOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:463` |
| `0x1007aab78` | `LyricOptions::SetWordExtNeedUnderscore(LyricOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [463](../../../source-files/463-LyricOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:463` |
| `0x1007aab84` | `LyricOptions::SetWordExtMinLength(LyricOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [463](../../../source-files/463-LyricOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:463` |
| `0x1007aabb0` | `LyricOptions::SetWordExtOffsetToNotehead(LyricOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [463](../../../source-files/463-LyricOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:463` |
| `0x1007aabbc` | `LyricOptions::SetLyricUseEdgePunctuation(LyricOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [463](../../../source-files/463-LyricOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:463` |
| `0x1007aabc8` | `LyricOptions::SetLyricPunctuationToIgnore(LyricOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [463](../../../source-files/463-LyricOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:463` |
| `0x1007aac90` | `LyricOptions::SetShowAutoNumbersOnVerses(LyricOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [463](../../../source-files/463-LyricOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:463` |
| `0x1007aac9c` | `LyricOptions::SetShowAutoNumbersOnChoruses(LyricOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [463](../../../source-files/463-LyricOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:463` |
| `0x1007aaca8` | `LyricOptions::SetShowAutoNumbersOnSections(LyricOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [463](../../../source-files/463-LyricOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:463` |
| `0x1007aacb4` | `LyricOptions::SetLyricAutoNumType(LyricOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [463](../../../source-files/463-LyricOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:463` |
| `0x1007aad24` | `LyricOptions::SetWordExtLineWidth(LyricOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [463](../../../source-files/463-LyricOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:463` |
| `0x1007aad50` | `LyricOptions::SetLyricSyllPosStyle(LyricOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [463](../../../source-files/463-LyricOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:463` |
| `0x1007aadb4` | `LyricOptions::SetWordExtConnectStyle(LyricOptions&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [463](../../../source-files/463-LyricOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:463` |
| `0x1007aae10` | `LyricOptions::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [463](../../../source-files/463-LyricOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:463` |
| `0x1007ab588` | `LyricOptions::CreateLyricOptions(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [463](../../../source-files/463-LyricOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:463` |
| `0x1007ab800` | `LyricOptions::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [463](../../../source-files/463-LyricOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:463` |
| `0x1007ab8d0` | `LyricOptions::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [463](../../../source-files/463-LyricOptions.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:463` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x10287066c` | `LyricOptions::s_kDefaultHyphenChar` | ≤ 5 | `__TEXT,__const` |
| `0x102870671` | `LyricOptions::s_kDefaultUseAlternateHyphenFont` | ≤ 3 | `__TEXT,__const` |
| `0x102bc4bd8` | `LyricOptions::s_kDefaultAlternateHyphenFont` | ≤ 6 | `__DATA,__common` |
| `0x102bc4bde` | `LyricOptions::s_kDefaultWordExtLineWidth` | ≤ 2 | `__DATA,__common` |
| `0x102bc4be0` | `LyricOptions::s_kDefaultLyricSyllPosStyles` | ≤ 32 | `__DATA,__common` |
| `0x102bc4c00` | `LyricOptions::s_kDefaultWordExtConnectStyles` | ≤ 56 | `__DATA,__common` |
| `0x102bc4c38` | `LyricOptions::s_kDefaultHyphenConnectStyles` | ≤ 12 | `__DATA,__common` |
| `0x102bc4c44` | `LyricOptions::s_hyphenConnectStyles` | ≤ 12 | `__DATA,__common` |
| `0x102bc4c50` | `LyricOptions::s_libIOItems` | ≤ 24 | `__DATA,__common` |
| `0x102bc4c68` | `LyricOptions::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc4cb0` | `LyricOptions::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/L/LyricOptions.h`.

<!-- header: global/L/LyricOptions.h -->
```cpp
// Draft header for `LyricOptions`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class LyricOptions {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses
    int32_t field_0x0004;  // +0x4, 4 bytes, observed accesses
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses
    int16_t field_0x000e;  // +0xe, 2 bytes, observed accesses
    int32_t field_0x0010;  // +0x10, 4 bytes, observed accesses
    int16_t field_0x0014;  // +0x14, 2 bytes, observed accesses
    int16_t field_0x0016;  // +0x16, 2 bytes, observed accesses
    int16_t field_0x0018;  // +0x18, 2 bytes, observed accesses
    int16_t field_0x001a;  // +0x1a, 2 bytes, observed accesses
    int16_t field_0x001c;  // +0x1c, 2 bytes, observed accesses
    int16_t field_0x001e;  // +0x1e, 2 bytes, observed accesses
    int16_t field_0x0020;  // +0x20, 2 bytes, observed accesses
    int16_t field_0x0022;  // +0x22, 2 bytes, observed accesses
    int16_t field_0x0024;  // +0x24, 2 bytes, observed accesses
    int16_t field_0x0026;  // +0x26, 2 bytes, observed accesses
    int16_t field_0x0028;  // +0x28, 2 bytes, observed accesses
    int16_t field_0x002a;  // +0x2a, 2 bytes, observed accesses
    uint8_t unknown_0x002c[44];
    int64_t field_0x0058;  // +0x58, 8 bytes, observed accesses
    uint8_t unknown_0x0060[54];
    int64_t field_0x0096;  // +0x96, 8 bytes, observed accesses
    int16_t field_0x009e;  // +0x9e, 2 bytes, observed accesses
    // Constructors and destructor.
    LyricOptions();
    LyricOptions(LyricOptions const& a1);
    // Methods.
    unknown_return_t CreateLyricOptions(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t FX_LoadEData(EDataID const& a1, void* a2, int& a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1);
    unknown_return_t GetLyricOptionsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1) const;
    unknown_return_t InitializeLibIOList() const;
    unknown_return_t Load();
    unknown_return_t ReadLibRecord(LIBFILE& a1);
    unknown_return_t Reset();
    unknown_return_t Save() const;
    unknown_return_t SetAltHyphenFont(LyricOptions& a1, MarkupElement const& a2);
    unknown_return_t SetHyphenChar(LyricOptions& a1, MarkupElement const& a2);
    unknown_return_t SetLyricAutoNumType(LyricOptions& a1, MarkupElement const& a2);
    unknown_return_t SetLyricPunctuationToIgnore(LyricOptions& a1, MarkupElement const& a2);
    unknown_return_t SetLyricSyllPosStyle(LyricOptions& a1, MarkupElement const& a2);
    unknown_return_t SetLyricSyllPosStyles(LY_SYLL_POS_STYLE const* a1);
    unknown_return_t SetLyricUseEdgePunctuation(LyricOptions& a1, MarkupElement const& a2);
    unknown_return_t SetMaxHyphenSeparation(LyricOptions& a1, MarkupElement const& a2);
    unknown_return_t SetShowAutoNumbersOnChoruses(LyricOptions& a1, MarkupElement const& a2);
    unknown_return_t SetShowAutoNumbersOnSections(LyricOptions& a1, MarkupElement const& a2);
    unknown_return_t SetShowAutoNumbersOnVerses(LyricOptions& a1, MarkupElement const& a2);
    unknown_return_t SetSmartHyphenStart(LyricOptions& a1, MarkupElement const& a2);
    unknown_return_t SetUseAltHyphenFont(LyricOptions& a1, MarkupElement const& a2);
    unknown_return_t SetUseSmartHyphens(LyricOptions& a1, MarkupElement const& a2);
    unknown_return_t SetUseSmartWordExtensions(LyricOptions& a1, MarkupElement const& a2);
    unknown_return_t SetWordExtConnectStyle(LyricOptions& a1, MarkupElement const& a2);
    unknown_return_t SetWordExtConnectStyles(SSENTCNCTSTYLE const* a1);
    unknown_return_t SetWordExtHorzOffset(LyricOptions& a1, MarkupElement const& a2);
    unknown_return_t SetWordExtLineWidth(LyricOptions& a1, MarkupElement const& a2);
    unknown_return_t SetWordExtMinLength(LyricOptions& a1, MarkupElement const& a2);
    unknown_return_t SetWordExtNeedUnderscore(LyricOptions& a1, MarkupElement const& a2);
    unknown_return_t SetWordExtOffsetToNotehead(LyricOptions& a1, MarkupElement const& a2);
    unknown_return_t SetWordExtVertOffset(LyricOptions& a1, MarkupElement const& a2);
    unknown_return_t WriteLibRecord(LIBFILE& a1) const;
    unknown_return_t operator=(LyricOptions const& a1);
    // Static members.
    static uint8_t s_kDefaultHyphenChar[5];  // 5 bytes at most, at `0x10287066c`
    static uint8_t s_kDefaultUseAlternateHyphenFont[3];  // 3 bytes at most, at `0x102870671`
    static uint8_t s_kDefaultAlternateHyphenFont[6];  // 6 bytes at most, at `0x102bc4bd8`
    static int16_t s_kDefaultWordExtLineWidth;  // 2 bytes at most, at `0x102bc4bde`
    static uint8_t s_kDefaultLyricSyllPosStyles[32];  // 32 bytes at most, at `0x102bc4be0`
    static uint8_t s_kDefaultWordExtConnectStyles[56];  // 56 bytes at most, at `0x102bc4c00`
    static uint8_t s_kDefaultHyphenConnectStyles[12];  // 12 bytes at most, at `0x102bc4c38`
    static uint8_t s_hyphenConnectStyles[12];  // 12 bytes at most, at `0x102bc4c44`
    static uint8_t s_libIOItems[24];  // 24 bytes at most, at `0x102bc4c50`
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc4c68`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc4cb0`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(LyricOptions, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(LyricOptions, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(LyricOptions, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(LyricOptions, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(LyricOptions, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(LyricOptions, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(LyricOptions, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(LyricOptions, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(LyricOptions, field_0x0016) == 0x16, "");
static_assert(__builtin_offsetof(LyricOptions, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(LyricOptions, field_0x001a) == 0x1a, "");
static_assert(__builtin_offsetof(LyricOptions, field_0x001c) == 0x1c, "");
static_assert(__builtin_offsetof(LyricOptions, field_0x001e) == 0x1e, "");
static_assert(__builtin_offsetof(LyricOptions, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(LyricOptions, field_0x0022) == 0x22, "");
static_assert(__builtin_offsetof(LyricOptions, field_0x0024) == 0x24, "");
static_assert(__builtin_offsetof(LyricOptions, field_0x0026) == 0x26, "");
static_assert(__builtin_offsetof(LyricOptions, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(LyricOptions, field_0x002a) == 0x2a, "");
static_assert(__builtin_offsetof(LyricOptions, field_0x0058) == 0x58, "");
static_assert(__builtin_offsetof(LyricOptions, field_0x0096) == 0x96, "");
static_assert(__builtin_offsetof(LyricOptions, field_0x009e) == 0x9e, "");
#pragma clang diagnostic pop
```
