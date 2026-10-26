# `FRAMEATTS`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 32 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 106 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 32 in 1 file range | [203](../../../source-files/203-FrameAttsMarkup.cpp.md) (32) |
| Declared in the header | 32 functions; 0 commented out with a reason | |
| Fields | 6 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 10 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by FRAMEATTS::SetTranspose; see docs/enigmaxml-fields/FRAMEATTS.CreateMarkupMap.md
- field 0x0000 xml: `transpose` — Stored by FRAMEATTS::SetTranspose; see docs/enigmaxml-fields/FRAMEATTS.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by FRAMEATTS::SetRestLevel; see docs/enigmaxml-fields/FRAMEATTS.CreateMarkupMap.md
- field 0x0002 xml: `restLevel` — Stored by FRAMEATTS::SetRestLevel; see docs/enigmaxml-fields/FRAMEATTS.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by FRAMEATTS::SetHhockID; see docs/enigmaxml-fields/FRAMEATTS.CreateMarkupMap.md
- field 0x0004 xml: `hhockID` — Stored by FRAMEATTS::SetHhockID; see docs/enigmaxml-fields/FRAMEATTS.CreateMarkupMap.md
- field 0x0006 type: `int32_t` — Stored by FRAMEATTS::SetDoMask, FRAMEATTS::SetNoArtics, FRAMEATTS::SetNoBeamExt …; see docs/enigmaxml-fields/FRAMEATTS.CreateMarkupMap.md
- field 0x0006 xml: `noArtics[0x200000], noBeamExt[0x4000], noCrossEnt[0x40], noDblStem[0x4], noLyrics[0x100000], noNoteAlt[0x400000], noRevDownStem[0x8], noRevUpStem[0x10], noSecBeam[0x400], noSlurs[0x8000], noSplitStem[0x2], noStemAlt[0x80], doMask` — Stored by FRAMEATTS::SetDoMask, FRAMEATTS::SetNoArtics, FRAMEATTS::SetNoBeamExt …; see docs/enigmaxml-fields/FRAMEATTS.CreateMarkupMap.md
- field 0x000a type: `int16_t` — Stored by FRAMEATTS::SetDoHocketting, FRAMEATTS::SetDoMask, FRAMEATTS::SetDoTranspose …; see docs/enigmaxml-fields/FRAMEATTS.CreateMarkupMap.md
- field 0x000a xml: `doHocketting[0x2000], doMask[0x8000], doTranspose[0x4000], freezeStems[0x1000], freezeToUp[0x8], hideControls[0x400], hideOthers[0x800], hockEntVsDur[0x4], realChrom[0x2], rebeam[0x80], useBeamChart[0x40], useRestLevel[0x200]` — Stored by FRAMEATTS::SetDoHocketting, FRAMEATTS::SetDoMask, FRAMEATTS::SetDoTranspose …; see docs/enigmaxml-fields/FRAMEATTS.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `transpose` |
| `0x0002` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `restLevel` |
| `0x0004` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `hhockID` |
| `0x0006` | 4 | read 4×24; write 4×13 | 14 | `int32_t` | `field_0x0006` **slot** | observed accesses; EnigmaXML `noArtics[0x200000], noBeamExt[0x4000], noCrossEnt[0x40], noDblStem[0x4], noLyrics[0x100000], noNoteAlt[0x400000], noRevDownStem[0x8], noRevUpStem[0x10], noSecBeam[0x400], noSlurs[0x8000], noSplitStem[0x2], noStemAlt[0x80], doMask` |
| `0x000a` | 2 | read 2×25; write 2×12 | 13 | `int16_t` | `field_0x000a` **slot** | observed accesses; EnigmaXML `doHocketting[0x2000], doMask[0x8000], doTranspose[0x4000], freezeStems[0x1000], freezeToUp[0x8], hideControls[0x400], hideOthers[0x800], hockEntVsDur[0x4], realChrom[0x2], rebeam[0x80], useBeamChart[0x40], useRestLevel[0x200]` |
| `0x0068` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x0068` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100367e04` | `FRAMEATTS::GetFrameAttsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [203](../../../source-files/203-FrameAttsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:203` |
| `0x100367e48` | `FRAMEATTS::SetTranspose(FRAMEATTS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [203](../../../source-files/203-FrameAttsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:203` |
| `0x100367e74` | `FRAMEATTS::SetRestLevel(FRAMEATTS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [203](../../../source-files/203-FrameAttsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:203` |
| `0x100367ea0` | `FRAMEATTS::SetHhockID(FRAMEATTS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [203](../../../source-files/203-FrameAttsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:203` |
| `0x100367ecc` | `FRAMEATTS::SetDoMask(FRAMEATTS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [203](../../../source-files/203-FrameAttsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:203` |
| `0x100367ee4` | `FRAMEATTS::SetNoNoteAlt(FRAMEATTS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [203](../../../source-files/203-FrameAttsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:203` |
| `0x100367ef4` | `FRAMEATTS::SetNoArtics(FRAMEATTS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [203](../../../source-files/203-FrameAttsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:203` |
| `0x100367f04` | `FRAMEATTS::SetNoSlurs(FRAMEATTS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [203](../../../source-files/203-FrameAttsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:203` |
| `0x100367f14` | `FRAMEATTS::SetNoLyrics(FRAMEATTS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [203](../../../source-files/203-FrameAttsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:203` |
| `0x100367f24` | `FRAMEATTS::SetNoBeamExt(FRAMEATTS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [203](../../../source-files/203-FrameAttsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:203` |
| `0x100367f34` | `FRAMEATTS::SetNoSecBeam(FRAMEATTS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [203](../../../source-files/203-FrameAttsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:203` |
| `0x100367f44` | `FRAMEATTS::SetNoStemAlt(FRAMEATTS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [203](../../../source-files/203-FrameAttsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:203` |
| `0x100367f54` | `FRAMEATTS::SetNoCrossEnt(FRAMEATTS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [203](../../../source-files/203-FrameAttsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:203` |
| `0x100367f64` | `FRAMEATTS::SetNoRevUpStem(FRAMEATTS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [203](../../../source-files/203-FrameAttsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:203` |
| `0x100367f74` | `FRAMEATTS::SetNoRevDownStem(FRAMEATTS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [203](../../../source-files/203-FrameAttsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:203` |
| `0x100367f84` | `FRAMEATTS::SetNoDblStem(FRAMEATTS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [203](../../../source-files/203-FrameAttsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:203` |
| `0x100367f94` | `FRAMEATTS::SetNoSplitStem(FRAMEATTS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [203](../../../source-files/203-FrameAttsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:203` |
| `0x100367fa4` | `FRAMEATTS::SetDoTranspose(FRAMEATTS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [203](../../../source-files/203-FrameAttsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:203` |
| `0x100367fb4` | `FRAMEATTS::SetDoHocketting(FRAMEATTS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [203](../../../source-files/203-FrameAttsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:203` |
| `0x100367fc4` | `FRAMEATTS::SetFreezeStems(FRAMEATTS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [203](../../../source-files/203-FrameAttsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:203` |
| `0x100367fd4` | `FRAMEATTS::SetHideOthers(FRAMEATTS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [203](../../../source-files/203-FrameAttsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:203` |
| `0x100367fe4` | `FRAMEATTS::SetHideVoice2(FRAMEATTS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [203](../../../source-files/203-FrameAttsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:203` |
| `0x100367ff4` | `FRAMEATTS::SetUseRestLevel(FRAMEATTS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [203](../../../source-files/203-FrameAttsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:203` |
| `0x100368004` | `FRAMEATTS::SetRebeam(FRAMEATTS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [203](../../../source-files/203-FrameAttsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:203` |
| `0x100368014` | `FRAMEATTS::SetUseBeamChart(FRAMEATTS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [203](../../../source-files/203-FrameAttsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:203` |
| `0x100368024` | `FRAMEATTS::SetFreezeToUp(FRAMEATTS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [203](../../../source-files/203-FrameAttsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:203` |
| `0x100368034` | `FRAMEATTS::SetHockEntVsDur(FRAMEATTS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [203](../../../source-files/203-FrameAttsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:203` |
| `0x100368044` | `FRAMEATTS::SetRealChrom(FRAMEATTS&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [203](../../../source-files/203-FrameAttsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:203` |
| `0x100368054` | `FRAMEATTS::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [203](../../../source-files/203-FrameAttsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:203` |
| `0x1003689c4` | `FRAMEATTS::CreateFrameAtts(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [203](../../../source-files/203-FrameAttsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:203` |
| `0x100368ad0` | `FRAMEATTS::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [203](../../../source-files/203-FrameAttsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:203` |
| `0x100368b28` | `FRAMEATTS::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [203](../../../source-files/203-FrameAttsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:203` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbfa88` | `FRAMEATTS::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bbfad0` | `FRAMEATTS::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FRAMEATTS.h`.

<!-- header: global/F/FRAMEATTS.h -->
```cpp
// Draft header for `FRAMEATTS`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FRAMEATTS {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML transpose
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML restLevel
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML hhockID
    int32_t field_0x0006;  // +0x6, 4 bytes, observed accesses; EnigmaXML noArtics[0x200000], noBeamExt[0x4000], noCrossEnt[0x40], noDblStem[0x4], noLyrics[0x100000], noNoteAlt[0x400000], noRevDownStem[0x8], noRevUpStem[0x10], noSecBeam[0x400], noSlurs[0x8000], noSplitStem[0x2], noStemAlt[0x80], doMask
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses; EnigmaXML doHocketting[0x2000], doMask[0x8000], doTranspose[0x4000], freezeStems[0x1000], freezeToUp[0x8], hideControls[0x400], hideOthers[0x800], hockEntVsDur[0x4], realChrom[0x2], rebeam[0x80], useBeamChart[0x40], useRestLevel[0x200]
    uint8_t unknown_0x000c[92];
    int16_t field_0x0068;  // +0x68, 2 bytes, observed accesses
    // Methods.
    unknown_return_t CreateFrameAtts(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetFrameAttsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, short a2) const;
    unknown_return_t SetDoHocketting(FRAMEATTS& a1, MarkupElement const& a2);
    unknown_return_t SetDoMask(FRAMEATTS& a1, MarkupElement const& a2);
    unknown_return_t SetDoTranspose(FRAMEATTS& a1, MarkupElement const& a2);
    unknown_return_t SetFreezeStems(FRAMEATTS& a1, MarkupElement const& a2);
    unknown_return_t SetFreezeToUp(FRAMEATTS& a1, MarkupElement const& a2);
    unknown_return_t SetHhockID(FRAMEATTS& a1, MarkupElement const& a2);
    unknown_return_t SetHideOthers(FRAMEATTS& a1, MarkupElement const& a2);
    unknown_return_t SetHideVoice2(FRAMEATTS& a1, MarkupElement const& a2);
    unknown_return_t SetHockEntVsDur(FRAMEATTS& a1, MarkupElement const& a2);
    unknown_return_t SetNoArtics(FRAMEATTS& a1, MarkupElement const& a2);
    unknown_return_t SetNoBeamExt(FRAMEATTS& a1, MarkupElement const& a2);
    unknown_return_t SetNoCrossEnt(FRAMEATTS& a1, MarkupElement const& a2);
    unknown_return_t SetNoDblStem(FRAMEATTS& a1, MarkupElement const& a2);
    unknown_return_t SetNoLyrics(FRAMEATTS& a1, MarkupElement const& a2);
    unknown_return_t SetNoNoteAlt(FRAMEATTS& a1, MarkupElement const& a2);
    unknown_return_t SetNoRevDownStem(FRAMEATTS& a1, MarkupElement const& a2);
    unknown_return_t SetNoRevUpStem(FRAMEATTS& a1, MarkupElement const& a2);
    unknown_return_t SetNoSecBeam(FRAMEATTS& a1, MarkupElement const& a2);
    unknown_return_t SetNoSlurs(FRAMEATTS& a1, MarkupElement const& a2);
    unknown_return_t SetNoSplitStem(FRAMEATTS& a1, MarkupElement const& a2);
    unknown_return_t SetNoStemAlt(FRAMEATTS& a1, MarkupElement const& a2);
    unknown_return_t SetRealChrom(FRAMEATTS& a1, MarkupElement const& a2);
    unknown_return_t SetRebeam(FRAMEATTS& a1, MarkupElement const& a2);
    unknown_return_t SetRestLevel(FRAMEATTS& a1, MarkupElement const& a2);
    unknown_return_t SetTranspose(FRAMEATTS& a1, MarkupElement const& a2);
    unknown_return_t SetUseBeamChart(FRAMEATTS& a1, MarkupElement const& a2);
    unknown_return_t SetUseRestLevel(FRAMEATTS& a1, MarkupElement const& a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bbfa88`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bbfad0`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FRAMEATTS, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(FRAMEATTS, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(FRAMEATTS, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(FRAMEATTS, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(FRAMEATTS, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(FRAMEATTS, field_0x0068) == 0x68, "");
#pragma clang diagnostic pop
```
