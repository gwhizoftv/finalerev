# `ENOTE`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 38 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 6 bytes (exact) | `std::vector<ENOTE>` holds `SIZE_MAX / 6` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 38 in 7 file ranges | [505](../../../source-files/505-NoteMarkup.cpp.md) (20), [100](../../../source-files/100-FETCHTCD.CPP.md) (8), [630](../../../source-files/630-TRANMASK.CPP.md) (5), [489](../../../source-files/489-MASSEDIT.CPP.md) (2), [226](../../../source-files/226-SEDOER.CPP.md) (1), [367](../../../source-files/367-HumanPlaybackUI.cpp.md) (1), [581](../../../source-files/581-ChordSuffixPlayMarkup.cpp.md) (1) |
| Declared in the header | 38 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 4 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by ENOTE::SetHarmAlt, ENOTE::SetHarmLev; see docs/enigmaxml-fields/ENOTE.CreateMarkupMap.md
- field 0x0000 xml: `harmAlt, harmLev` — Stored by ENOTE::SetHarmAlt, ENOTE::SetHarmLev; see docs/enigmaxml-fields/ENOTE.CreateMarkupMap.md
- field 0x0002 type: `int32_t` — Stored by ENOTE::SetCrossStaff, ENOTE::SetDownStemSecond, ENOTE::SetFreezeAcci …; see docs/enigmaxml-fields/ENOTE.CreateMarkupMap.md
- field 0x0002 xml: `crossStaff[0x10000000], downStemSecond[0x4000000], freezeAcci[0x2], hidden[0x10], isValid[0x80000000], noPlayback[0x400000], noSpacing[0x200000], parenAcci[0x800000], playDisabledByHP[0x80], showAcci[0x1000000], tieEnd[0x20000000], tieStart[0x40000000], upSplitStem[0x2000000], upStemSecond[0x8000000]` — Stored by ENOTE::SetCrossStaff, ENOTE::SetDownStemSecond, ENOTE::SetFreezeAcci …; see docs/enigmaxml-fields/ENOTE.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 1×1; read 2×5; read 4×2; write 2×3 | 8 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `harmAlt, harmLev` |
| `0x0002` | 4 | read 4×38; write 4×21 | 21 | `int32_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `crossStaff[0x10000000], downStemSecond[0x4000000], freezeAcci[0x2], hidden[0x10], isValid[0x80000000], noPlayback[0x400000], noSpacing[0x200000], parenAcci[0x800000], playDisabledByHP[0x80], showAcci[0x1000000], tieEnd[0x20000000], tieStart[0x40000000], upSplitStem[0x2000000], upStemSecond[0x8000000]` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001c5df8` | `ENOTE::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [100](../../../source-files/100-FETCHTCD.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:100` |
| `0x1001c5e1c` | `ENOTE::fetch_tcd(FETCH_TCD_PARAMS const&, short*) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [100](../../../source-files/100-FETCHTCD.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:100` |
| `0x1001c5f44` | `ENOTE::fetch_tcd(int, short*) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [100](../../../source-files/100-FETCHTCD.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:100` |
| `0x1001c5ff0` | `ENOTE::fetch_tcd(bool, bool, int, EKeySig const&, short*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [100](../../../source-files/100-FETCHTCD.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:100` |
| `0x1001c6108` | `ENOTE::AssembleTCD(short, short, bool, unsigned short*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [100](../../../source-files/100-FETCHTCD.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:100` |
| `0x1001c62cc` | `ENOTE::AssembleTCD(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [100](../../../source-files/100-FETCHTCD.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:100` |
| `0x1001c630c` | `ENOTE::GetRawTCD(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [100](../../../source-files/100-FETCHTCD.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:100` |
| `0x1001c6314` | `ENOTE::GetTCD(FETCH_TCD_PARAMS const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [100](../../../source-files/100-FETCHTCD.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:100` |
| `0x1003f47dc` | `ENOTE::DoSimpleEntryAccidentalTask(unsigned int, EKeySig const&, FETCH_TCD_PARAMS const&, TENTRY*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [226](../../../source-files/226-SEDOER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:226` |
| `0x100646450` | `ENOTE::ToggleShowAcci()` | method | `unknown_return_t` **slot** | none | [367](../../../source-files/367-HumanPlaybackUI.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100810f1c` | `ENOTE::ConvertTCDToHarmonicLevel(EKeySig const&, FETCH_TCD_PARAMS const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [489](../../../source-files/489-MASSEDIT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x100810f90` | `ENOTE::ConvertHarmonicLevelToTCD(EKeySig const&, FETCH_TCD_PARAMS const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [489](../../../source-files/489-MASSEDIT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:489` |
| `0x100847b9c` | `ENOTE::GetNoteSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [505](../../../source-files/505-NoteMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:505` |
| `0x100847be0` | `ENOTE::SetHarmLev(ENOTE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [505](../../../source-files/505-NoteMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:505` |
| `0x100847c10` | `ENOTE::SetHarmAlt(ENOTE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [505](../../../source-files/505-NoteMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:505` |
| `0x100847c40` | `ENOTE::SetIsValid(ENOTE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [505](../../../source-files/505-NoteMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:505` |
| `0x100847c50` | `ENOTE::SetTieStart(ENOTE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [505](../../../source-files/505-NoteMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:505` |
| `0x100847c60` | `ENOTE::SetTieEnd(ENOTE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [505](../../../source-files/505-NoteMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:505` |
| `0x100847c70` | `ENOTE::SetCrossStaff(ENOTE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [505](../../../source-files/505-NoteMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:505` |
| `0x100847c80` | `ENOTE::SetUpStemSecond(ENOTE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [505](../../../source-files/505-NoteMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:505` |
| `0x100847c90` | `ENOTE::SetDownStemSecond(ENOTE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [505](../../../source-files/505-NoteMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:505` |
| `0x100847ca0` | `ENOTE::SetUpSplitStem(ENOTE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [505](../../../source-files/505-NoteMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:505` |
| `0x100847cb0` | `ENOTE::SetShowAcci(ENOTE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [505](../../../source-files/505-NoteMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:505` |
| `0x100847cc0` | `ENOTE::SetParenAcci(ENOTE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [505](../../../source-files/505-NoteMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:505` |
| `0x100847cd0` | `ENOTE::SetNoPlayback(ENOTE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [505](../../../source-files/505-NoteMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:505` |
| `0x100847ce0` | `ENOTE::SetNoSpacing(ENOTE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [505](../../../source-files/505-NoteMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:505` |
| `0x100847cf0` | `ENOTE::SetFreezeAcci(ENOTE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [505](../../../source-files/505-NoteMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:505` |
| `0x100847d00` | `ENOTE::SetHidden(ENOTE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [505](../../../source-files/505-NoteMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:505` |
| `0x100847d10` | `ENOTE::SetPlayDisabledByHP(ENOTE&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [505](../../../source-files/505-NoteMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:505` |
| `0x100847d20` | `ENOTE::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [505](../../../source-files/505-NoteMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:505` |
| `0x1008482f4` | `ENOTE::CreateFromMarkup(MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [505](../../../source-files/505-NoteMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:505` |
| `0x1008483b4` | `ENOTE::CreateMarkupElement() const` | method | `unknown_return_t` **slot** | none | [505](../../../source-files/505-NoteMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:505` |
| `0x1009a931c` | `ENOTE::enharmonic(EKeySig const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [581](../../../source-files/581-ChordSuffixPlayMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:581` |
| `0x100acd890` | `ENOTE::TransposeDiatonic(short, FETCH_TCD_PARAMS const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [630](../../../source-files/630-TRANMASK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:630` |
| `0x100acdcd4` | `ENOTE::TransposeChromatic(short, short, EKeySig const&, FETCH_TCD_PARAMS const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [630](../../../source-files/630-TRANMASK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:630` |
| `0x100ace15c` | `ENOTE::TransposePercussion(int, PercussionTransposeInfo const&, PercussionTransposeResults&, EKeySig const&, FETCH_TCD_PARAMS const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [630](../../../source-files/630-TRANMASK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:630` |
| `0x100acec34` | `ENOTE::NoteGHRtoTHR(EKeySig const&, FETCH_TCD_PARAMS const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [630](../../../source-files/630-TRANMASK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:630` |
| `0x100acecc8` | `ENOTE::ConvertToTNOTE(EKeySig const&, FETCH_TCD_PARAMS const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [630](../../../source-files/630-TRANMASK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:630` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc5588` | `ENOTE::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc55d0` | `ENOTE::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/E/ENOTE.h`.

<!-- header: global/E/ENOTE.h -->
```cpp
// Draft header for `ENOTE`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class ENOTE {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML harmAlt, harmLev
    int32_t field_0x0002;  // +0x2, 4 bytes, observed accesses; EnigmaXML crossStaff[0x10000000], downStemSecond[0x4000000], freezeAcci[0x2], hidden[0x10], isValid[0x80000000], noPlayback[0x400000], noSpacing[0x200000], parenAcci[0x800000], playDisabledByHP[0x80], showAcci[0x1000000], tieEnd[0x20000000], tieStart[0x40000000], upSplitStem[0x2000000], upStemSecond[0x8000000]
    // Methods.
    unknown_return_t AssembleTCD(short a1, short a2, bool a3, unsigned short* a4);
    unknown_return_t AssembleTCD(unsigned short a1);
    unknown_return_t ConvertHarmonicLevelToTCD(EKeySig const& a1, FETCH_TCD_PARAMS const& a2);
    unknown_return_t ConvertTCDToHarmonicLevel(EKeySig const& a1, FETCH_TCD_PARAMS const& a2);
    unknown_return_t ConvertToTNOTE(EKeySig const& a1, FETCH_TCD_PARAMS const& a2) const;
    unknown_return_t CreateFromMarkup(MarkupElement const& a1);
    unknown_return_t CreateMarkupElement() const;
    unknown_return_t CreateMarkupMap();
    unknown_return_t DoSimpleEntryAccidentalTask(unsigned int a1, EKeySig const& a2, FETCH_TCD_PARAMS const& a3, TENTRY* a4);
    unknown_return_t GetNoteSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetRawTCD(bool a1) const;
    unknown_return_t GetTCD(FETCH_TCD_PARAMS const& a1) const;
    unknown_return_t NoteGHRtoTHR(EKeySig const& a1, FETCH_TCD_PARAMS const& a2);
    unknown_return_t ReverseBytes();
    unknown_return_t SetCrossStaff(ENOTE& a1, MarkupElement const& a2);
    unknown_return_t SetDownStemSecond(ENOTE& a1, MarkupElement const& a2);
    unknown_return_t SetFreezeAcci(ENOTE& a1, MarkupElement const& a2);
    unknown_return_t SetHarmAlt(ENOTE& a1, MarkupElement const& a2);
    unknown_return_t SetHarmLev(ENOTE& a1, MarkupElement const& a2);
    unknown_return_t SetHidden(ENOTE& a1, MarkupElement const& a2);
    unknown_return_t SetIsValid(ENOTE& a1, MarkupElement const& a2);
    unknown_return_t SetNoPlayback(ENOTE& a1, MarkupElement const& a2);
    unknown_return_t SetNoSpacing(ENOTE& a1, MarkupElement const& a2);
    unknown_return_t SetParenAcci(ENOTE& a1, MarkupElement const& a2);
    unknown_return_t SetPlayDisabledByHP(ENOTE& a1, MarkupElement const& a2);
    unknown_return_t SetShowAcci(ENOTE& a1, MarkupElement const& a2);
    unknown_return_t SetTieEnd(ENOTE& a1, MarkupElement const& a2);
    unknown_return_t SetTieStart(ENOTE& a1, MarkupElement const& a2);
    unknown_return_t SetUpSplitStem(ENOTE& a1, MarkupElement const& a2);
    unknown_return_t SetUpStemSecond(ENOTE& a1, MarkupElement const& a2);
    unknown_return_t ToggleShowAcci();
    unknown_return_t TransposeChromatic(short a1, short a2, EKeySig const& a3, FETCH_TCD_PARAMS const& a4);
    unknown_return_t TransposeDiatonic(short a1, FETCH_TCD_PARAMS const& a2);
    unknown_return_t TransposePercussion(int a1, PercussionTransposeInfo const& a2, PercussionTransposeResults& a3, EKeySig const& a4, FETCH_TCD_PARAMS const& a5);
    unknown_return_t enharmonic(EKeySig const& a1, bool a2);
    unknown_return_t fetch_tcd(FETCH_TCD_PARAMS const& a1, short* a2) const;
    unknown_return_t fetch_tcd(bool a1, bool a2, int a3, EKeySig const& a4, short* a5) const;
    unknown_return_t fetch_tcd(int a1, short* a2) const;
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc5588`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc55d0`
};
#pragma pack(pop)

static_assert(sizeof(ENOTE) == 6, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ENOTE, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(ENOTE, field_0x0002) == 0x2, "");
#pragma clang diagnostic pop
```
