# `LYRDATA`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 33 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 136 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 33 in 4 file ranges | [290](../../../source-files/290-LyricsMarkup.cpp.md) (13), [613](../../../source-files/613-LYRICS.CPP.md) (11), [530](../../../source-files/530-EXDATA.CPP.md) (6), [584](../../../source-files/584-LibPacket.CPP.md) (3) |
| Declared in the header | 33 functions; 0 commented out with a reason | |
| Fields | 10 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 5 | data placement |
| Annotations applied | 14 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by LYRDATA::SetLyricNumber; see docs/enigmaxml-fields/LYRDATA.CreateMarkupMap.md
- field 0x0000 xml: `lyricNumber[0xfff]` — Stored by LYRDATA::SetLyricNumber; see docs/enigmaxml-fields/LYRDATA.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by LYRDATA::SetSyll; see docs/enigmaxml-fields/LYRDATA.CreateMarkupMap.md
- field 0x0002 xml: `syll` — Stored by LYRDATA::SetSyll; see docs/enigmaxml-fields/LYRDATA.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by LYRDATA::SetHorzOff; see docs/enigmaxml-fields/LYRDATA.CreateMarkupMap.md
- field 0x0004 xml: `horzOff` — Stored by LYRDATA::SetHorzOff; see docs/enigmaxml-fields/LYRDATA.CreateMarkupMap.md
- field 0x0006 type: `int16_t` — Stored by LYRDATA::SetVertOff; see docs/enigmaxml-fields/LYRDATA.CreateMarkupMap.md
- field 0x0006 xml: `vertOff` — Stored by LYRDATA::SetVertOff; see docs/enigmaxml-fields/LYRDATA.CreateMarkupMap.md
- field 0x0008 type: `int16_t` — Stored by LYRDATA::SetWext; see docs/enigmaxml-fields/LYRDATA.CreateMarkupMap.md
- field 0x0008 xml: `wext` — Stored by LYRDATA::SetWext; see docs/enigmaxml-fields/LYRDATA.CreateMarkupMap.md
- field 0x000a type: `int16_t` — Stored by LYRDATA::SetFloatingHorzOff; see docs/enigmaxml-fields/LYRDATA.CreateMarkupMap.md
- field 0x000a xml: `floatingHorzOff` — Stored by LYRDATA::SetFloatingHorzOff; see docs/enigmaxml-fields/LYRDATA.CreateMarkupMap.md
- field 0x000c type: `int16_t` — Stored by LYRDATA::SetDisplayVerseNum; see docs/enigmaxml-fields/LYRDATA.CreateMarkupMap.md
- field 0x000c xml: `displayVerseNum[0x8000]` — Stored by LYRDATA::SetDisplayVerseNum; see docs/enigmaxml-fields/LYRDATA.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×2; write 2×1; write 16×1 | 3 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `lyricNumber[0xfff]` |
| `0x0002` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `syll` |
| `0x0004` | 2 | read 2×2; write 2×1 | 3 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `horzOff` |
| `0x0006` | 2 | read 2×2; write 2×1 | 3 | `int16_t` | `field_0x0006` **slot** | observed accesses; EnigmaXML `vertOff` |
| `0x0008` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `wext` |
| `0x000a` | 2 | read 2×2; write 2×1 | 3 | `int16_t` | `field_0x000a` **slot** | observed accesses; EnigmaXML `floatingHorzOff` |
| `0x000c` | 2 | read 2×2; write 2×1 | 2 | `int16_t` | `field_0x000c` **slot** | observed accesses; EnigmaXML `displayVerseNum[0x8000]` |
| `0x0010` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0078` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0078` **slot** | observed accesses |
| `0x0084` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0084` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1004e794c` | `LYRDATA::LoadMask(LYRDATA&, short, int, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [290](../../../source-files/290-LyricsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:290` |
| `0x1004e7a18` | `LYRDATA::GetLyrDataSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [290](../../../source-files/290-LyricsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:290` |
| `0x1004e7a84` | `LYRDATA::SetLyricNumber(LYRDATA&, LYRDATA&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [290](../../../source-files/290-LyricsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:290` |
| `0x1004e7ac4` | `LYRDATA::SetSyll(LYRDATA&, LYRDATA&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [290](../../../source-files/290-LyricsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:290` |
| `0x1004e7af8` | `LYRDATA::SetHorzOff(LYRDATA&, LYRDATA&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [290](../../../source-files/290-LyricsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:290` |
| `0x1004e7b2c` | `LYRDATA::SetVertOff(LYRDATA&, LYRDATA&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [290](../../../source-files/290-LyricsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:290` |
| `0x1004e7b60` | `LYRDATA::SetWext(LYRDATA&, LYRDATA&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [290](../../../source-files/290-LyricsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:290` |
| `0x1004e7b94` | `LYRDATA::SetFloatingHorzOff(LYRDATA&, LYRDATA&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [290](../../../source-files/290-LyricsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:290` |
| `0x1004e7bc8` | `LYRDATA::SetDisplayVerseNum(LYRDATA&, LYRDATA&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [290](../../../source-files/290-LyricsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:290` |
| `0x1004e7bf0` | `LYRDATA::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [290](../../../source-files/290-LyricsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:290` |
| `0x1004e7ed0` | `LYRDATA::CreateLyrData(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [290](../../../source-files/290-LyricsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:290` |
| `0x1004e8178` | `LYRDATA::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [290](../../../source-files/290-LyricsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:290` |
| `0x1004e822c` | `LYRDATA::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, int, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [290](../../../source-files/290-LyricsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:290` |
| `0x100896538` | `LYRDATA::FX_LoadEData(short, EDataID const&, void*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089aae8` | `LYRDATA::FX_SaveEData(short, EDataID&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089d940` | `LYRDATA::FX_DeleteEData(short, EDataID const&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089f57c` | `LYRDATA::FX_PreviousEData(short, EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a127c` | `LYRDATA::FX_NextEData(short, EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a273c` | `LYRDATA::ConvertPre2011Tag(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1009c0c6c` | `LYRDATA::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c0e58` | `LYRDATA::WriteLibRecord(LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c1018` | `LYRDATA::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x100a7b304` | `LYRDATA::LoadLyricData(short, int, short, short*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [613](../../../source-files/613-LYRICS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:613` |
| `0x100a7b31c` | `LYRDATA::LoadLyricData(short, int, short, short, short*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [613](../../../source-files/613-LYRICS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:613` |
| `0x100a7b3b8` | `LYRDATA::LoadLyricData_Pre2011(short, int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [613](../../../source-files/613-LYRICS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:613` |
| `0x100a7b3dc` | `LYRDATA::SaveLyricData(short, int, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [613](../../../source-files/613-LYRICS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:613` |
| `0x100a7b5f0` | `LYRDATA::SetLinkState(SET_LINK_STATE, short, int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [613](../../../source-files/613-LYRICS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:613` |
| `0x100a7b6ec` | `LYRDATA::SweepLyricData(short, int&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [613](../../../source-files/613-LYRICS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:613` |
| `0x100a7b7a8` | `LYRDATA::SweepLyricDataBack(short, int&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [613](../../../source-files/613-LYRICS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:613` |
| `0x100a7b860` | `LYRDATA::DeleteLyricData(short, int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [613](../../../source-files/613-LYRICS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:613` |
| `0x100a7b884` | `LYRDATA::CountNumLogicalIncidents(short, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [613](../../../source-files/613-LYRICS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:613` |
| `0x100a7b8b0` | `LYRDATA::ClearFloatingOffsets(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [613](../../../source-files/613-LYRICS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:613` |
| `0x100a7b9b8` | `LYRDATA::GetLinkState(short, int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [613](../../../source-files/613-LYRICS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:613` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102958410` | `LYRDATA::loadMask` | ≤ 8 | `__DATA,__data` |
| `0x102bc18e8` | `LYRDATA::markupReaderChorus` | ≤ 72 | `__DATA,__common` |
| `0x102bc1930` | `LYRDATA::markupReaderSection` | ≤ 72 | `__DATA,__common` |
| `0x102bc1978` | `LYRDATA::markupReaderVerse` | ≤ 72 | `__DATA,__common` |
| `0x102bc19c0` | `LYRDATA::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/L/LYRDATA.h`.

<!-- header: global/L/LYRDATA.h -->
```cpp
// Draft header for `LYRDATA`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class LYRDATA {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML lyricNumber[0xfff]
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML syll
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML horzOff
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses; EnigmaXML vertOff
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML wext
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses; EnigmaXML floatingHorzOff
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses; EnigmaXML displayVerseNum[0x8000]
    uint8_t unknown_0x000e[2];
    int32_t field_0x0010;  // +0x10, 4 bytes, observed accesses
    uint8_t unknown_0x0014[100];
    int32_t field_0x0078;  // +0x78, 4 bytes, observed accesses
    uint8_t unknown_0x007c[8];
    int32_t field_0x0084;  // +0x84, 4 bytes, observed accesses
    // Methods.
    unknown_return_t ClearFloatingOffsets(int a1);
    unknown_return_t ConvertPre2011Tag(short a1);
    unknown_return_t CountNumLogicalIncidents(short a1, int a2);
    unknown_return_t CreateLyrData(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t DeleteLyricData(short a1, int a2, short a3);
    unknown_return_t FX_DeleteEData(short a1, EDataID const& a2, FinVersion const& a3);
    unknown_return_t FX_LoadEData(short a1, EDataID const& a2, void* a3, int& a4, FinVersion const& a5);
    unknown_return_t FX_NextEData(short a1, EDataID& a2, void* a3, int a4, FinVersion const& a5);
    unknown_return_t FX_PreviousEData(short a1, EDataID& a2, void* a3, int a4, FinVersion const& a5);
    unknown_return_t FX_SaveEData(short a1, EDataID& a2, void const* a3, int a4, FinVersion const& a5);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eDetailKey const& a2);
    unknown_return_t GetLinkState(short a1, int a2, short a3);
    unknown_return_t GetLyrDataSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, bool a2);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, short a2, int a3, short a4, short a5) const;
    unknown_return_t LoadLyricData(short a1, int a2, short a3, short* a4);
    unknown_return_t LoadLyricData(short a1, int a2, short a3, short a4, short* a5);
    unknown_return_t LoadLyricData_Pre2011(short a1, int a2, short a3);
    unknown_return_t LoadMask(LYRDATA& a1, short a2, int a3, short a4, short a5);
    unknown_return_t ReadLibRecord(LIBFILE& a1);
    unknown_return_t ReverseBytes();
    unknown_return_t SaveLyricData(short a1, int a2, short a3, bool a4);
    unknown_return_t SetDisplayVerseNum(LYRDATA& a1, LYRDATA& a2, MarkupElement const& a3);
    unknown_return_t SetFloatingHorzOff(LYRDATA& a1, LYRDATA& a2, MarkupElement const& a3);
    unknown_return_t SetHorzOff(LYRDATA& a1, LYRDATA& a2, MarkupElement const& a3);
    unknown_return_t SetLinkState(SET_LINK_STATE a1, short a2, int a3, short a4);
    unknown_return_t SetLyricNumber(LYRDATA& a1, LYRDATA& a2, MarkupElement const& a3);
    unknown_return_t SetSyll(LYRDATA& a1, LYRDATA& a2, MarkupElement const& a3);
    unknown_return_t SetVertOff(LYRDATA& a1, LYRDATA& a2, MarkupElement const& a3);
    unknown_return_t SetWext(LYRDATA& a1, LYRDATA& a2, MarkupElement const& a3);
    unknown_return_t SweepLyricData(short a1, int& a2, short& a3);
    unknown_return_t SweepLyricDataBack(short a1, int& a2, short& a3);
    unknown_return_t WriteLibRecord(LIBFILE& a1) const;
    // Static members.
    static int64_t loadMask;  // 8 bytes at most, at `0x102958410`
    static uint8_t markupReaderChorus[72];  // 72 bytes at most, at `0x102bc18e8`
    static uint8_t markupReaderSection[72];  // 72 bytes at most, at `0x102bc1930`
    static uint8_t markupReaderVerse[72];  // 72 bytes at most, at `0x102bc1978`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc19c0`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(LYRDATA, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(LYRDATA, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(LYRDATA, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(LYRDATA, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(LYRDATA, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(LYRDATA, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(LYRDATA, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(LYRDATA, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(LYRDATA, field_0x0078) == 0x78, "");
static_assert(__builtin_offsetof(LYRDATA, field_0x0084) == 0x84, "");
#pragma clang diagnostic pop
```
