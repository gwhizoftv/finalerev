# `BeamExtend`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 36 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 124 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 36 in 2 file ranges | [111](../../../source-files/111-BeamMarkup.cpp.md) (19), [367](../../../source-files/367-HumanPlaybackUI.cpp.md) (17) |
| Declared in the header | 36 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 7 | data placement |
| Annotations applied | 6 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by BeamExtend::SetX3Disp; see docs/enigmaxml-fields/BeamExtend.CreateMarkupMap.md
- field 0x0000 xml: `x3Disp` — Stored by BeamExtend::SetX3Disp; see docs/enigmaxml-fields/BeamExtend.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by BeamExtend::SetX4Disp; see docs/enigmaxml-fields/BeamExtend.CreateMarkupMap.md
- field 0x0002 xml: `x4Disp` — Stored by BeamExtend::SetX4Disp; see docs/enigmaxml-fields/BeamExtend.CreateMarkupMap.md
- field 0x0008 type: `int16_t` — Stored by BeamExtend::SetDo1024th, BeamExtend::SetDo128th, BeamExtend::SetDo16th …; see docs/enigmaxml-fields/BeamExtend.CreateMarkupMap.md
- field 0x0008 xml: `do1024th[0x4], do128th[0x20], do16th[0x100], do2048th[0x2], do256th[0x10], do32nd[0x80], do4096th[0x1], do512th[0x8], do64th[0x40], do8th[0x200], extBeyond8th[0x800]` — Stored by BeamExtend::SetDo1024th, BeamExtend::SetDo128th, BeamExtend::SetDo16th …; see docs/enigmaxml-fields/BeamExtend.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `x3Disp` |
| `0x0002` | 2 | read 2×1; write 2×1 | 2 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `x4Disp` |
| `0x0008` | 2 | read 2×22; write 2×11 | 12 | `int16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `do1024th[0x4], do128th[0x20], do16th[0x100], do2048th[0x2], do256th[0x10], do32nd[0x80], do4096th[0x1], do512th[0x8], do64th[0x40], do8th[0x200], extBeyond8th[0x800]` |
| `0x0078` | 4 | read 4×4 | 1 | `int32_t` **slot** | `field_0x0078` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001eab7c` | `BeamExtend::LoadMask(BeamExtend&, short, int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [111](../../../source-files/111-BeamMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:111` |
| `0x1001eac2c` | `BeamExtend::GetBeamExtendSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [111](../../../source-files/111-BeamMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:111` |
| `0x1001eac98` | `BeamExtend::SetX3Disp(BeamExtend&, BeamExtend&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [111](../../../source-files/111-BeamMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:111` |
| `0x1001eaccc` | `BeamExtend::SetX4Disp(BeamExtend&, BeamExtend&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [111](../../../source-files/111-BeamMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:111` |
| `0x1001ead00` | `BeamExtend::SetDo8th(BeamExtend&, BeamExtend&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [111](../../../source-files/111-BeamMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:111` |
| `0x1001ead2c` | `BeamExtend::SetDo16th(BeamExtend&, BeamExtend&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [111](../../../source-files/111-BeamMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:111` |
| `0x1001ead58` | `BeamExtend::SetDo32nd(BeamExtend&, BeamExtend&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [111](../../../source-files/111-BeamMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:111` |
| `0x1001ead84` | `BeamExtend::SetDo64th(BeamExtend&, BeamExtend&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [111](../../../source-files/111-BeamMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:111` |
| `0x1001eadb0` | `BeamExtend::SetDo128th(BeamExtend&, BeamExtend&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [111](../../../source-files/111-BeamMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:111` |
| `0x1001eaddc` | `BeamExtend::SetDo256th(BeamExtend&, BeamExtend&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [111](../../../source-files/111-BeamMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:111` |
| `0x1001eae08` | `BeamExtend::SetDo512th(BeamExtend&, BeamExtend&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [111](../../../source-files/111-BeamMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:111` |
| `0x1001eae34` | `BeamExtend::SetDo1024th(BeamExtend&, BeamExtend&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [111](../../../source-files/111-BeamMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:111` |
| `0x1001eae60` | `BeamExtend::SetDo2048th(BeamExtend&, BeamExtend&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [111](../../../source-files/111-BeamMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:111` |
| `0x1001eae8c` | `BeamExtend::SetDo4096th(BeamExtend&, BeamExtend&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [111](../../../source-files/111-BeamMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:111` |
| `0x1001eaeb8` | `BeamExtend::SetExtBeyond8th(BeamExtend&, BeamExtend&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [111](../../../source-files/111-BeamMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:111` |
| `0x1001eaee4` | `BeamExtend::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [111](../../../source-files/111-BeamMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:111` |
| `0x1001eb3bc` | `BeamExtend::CreateBeamExtend(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [111](../../../source-files/111-BeamMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:111` |
| `0x1001eb568` | `BeamExtend::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [111](../../../source-files/111-BeamMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:111` |
| `0x1001eb5d4` | `BeamExtend::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, int, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [111](../../../source-files/111-BeamMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:111` |
| `0x100647998` | `BeamExtend::LoadBeamExtend(short, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [367](../../../source-files/367-HumanPlaybackUI.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x1006479d8` | `BeamExtend::LoadBeamExtendPart(short, int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [367](../../../source-files/367-HumanPlaybackUI.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100647a0c` | `BeamExtend::IsValidTag(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [367](../../../source-files/367-HumanPlaybackUI.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100647a1c` | `BeamExtend::SaveBeamExtend(short, int, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [367](../../../source-files/367-HumanPlaybackUI.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100647a30` | `BeamExtend::SaveBeamExtendPart(short, int, short, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [367](../../../source-files/367-HumanPlaybackUI.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100647bf8` | `BeamExtend::SetLinkState(short, int, SET_LINK_STATE)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [367](../../../source-files/367-HumanPlaybackUI.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100647d10` | `BeamExtend::GetLinkState(short, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [367](../../../source-files/367-HumanPlaybackUI.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100647dbc` | `BeamExtend::Sweep(short, int&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [367](../../../source-files/367-HumanPlaybackUI.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100647e38` | `BeamExtend::SweepBack(short, int&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [367](../../../source-files/367-HumanPlaybackUI.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100647eb4` | `BeamExtend::Exists(short, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [367](../../../source-files/367-HumanPlaybackUI.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100647ed4` | `BeamExtend::Delete(short, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [367](../../../source-files/367-HumanPlaybackUI.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100647ef8` | `BeamExtend::FX_LoadEData(unsigned int, EDataID const&, void*, int const&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [367](../../../source-files/367-HumanPlaybackUI.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100647fec` | `BeamExtend::FX_SaveEData(unsigned int, EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [367](../../../source-files/367-HumanPlaybackUI.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x10064808c` | `BeamExtend::FX_CreateEData(unsigned int, EDataID&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [367](../../../source-files/367-HumanPlaybackUI.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x1006480f0` | `BeamExtend::FX_DeleteEData(unsigned int, EDataID const&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [367](../../../source-files/367-HumanPlaybackUI.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x10064816c` | `BeamExtend::FX_PreviousEData(unsigned int, EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [367](../../../source-files/367-HumanPlaybackUI.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x1006481f0` | `BeamExtend::FX_NextEData(unsigned int, EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [367](../../../source-files/367-HumanPlaybackUI.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:367` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x1029549e0` | `BeamExtend::loadMask` | ≤ 8 | `__DATA,__data` |
| `0x1029590bc` | `BeamExtend::LinkNoneMask` | ≤ 10 | `__DATA,__data` |
| `0x102bbd6d8` | `BeamExtend::markupReaderDownStem` | ≤ 72 | `__DATA,__common` |
| `0x102bbd720` | `BeamExtend::markupReaderUpStem` | ≤ 72 | `__DATA,__common` |
| `0x102bbd768` | `BeamExtend::m_markupMap` | ≤ 24 | `__DATA,__common` |
| `0x102bc3210` | `BeamExtend::LinkNoOpAllMask` | ≤ 10 | `__DATA,__common` |
| `0x102bc321a` | `BeamExtend::LinkAllMask` | ≤ 14 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/B/BeamExtend.h`.

<!-- header: global/B/BeamExtend.h -->
```cpp
// Draft header for `BeamExtend`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class BeamExtend {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML x3Disp
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML x4Disp
    uint8_t unknown_0x0004[4];
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML do1024th[0x4], do128th[0x20], do16th[0x100], do2048th[0x2], do256th[0x10], do32nd[0x80], do4096th[0x1], do512th[0x8], do64th[0x40], do8th[0x200], extBeyond8th[0x800]
    uint8_t unknown_0x000a[110];
    int32_t field_0x0078;  // +0x78, 4 bytes, observed accesses
    // Methods.
    unknown_return_t CreateBeamExtend(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t Delete(short a1, int a2);
    unknown_return_t Exists(short a1, int a2);
    unknown_return_t FX_CreateEData(unsigned int a1, EDataID& a2, void const* a3, int a4, FinVersion const& a5);
    unknown_return_t FX_DeleteEData(unsigned int a1, EDataID const& a2, FinVersion const& a3);
    unknown_return_t FX_LoadEData(unsigned int a1, EDataID const& a2, void* a3, int const& a4, FinVersion const& a5);
    unknown_return_t FX_NextEData(unsigned int a1, EDataID& a2, void* a3, int a4, FinVersion const& a5);
    unknown_return_t FX_PreviousEData(unsigned int a1, EDataID& a2, void* a3, int a4, FinVersion const& a5);
    unknown_return_t FX_SaveEData(unsigned int a1, EDataID const& a2, void const* a3, int a4, FinVersion const& a5);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eDetailKey const& a2);
    unknown_return_t GetBeamExtendSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, bool a2);
    unknown_return_t GetLinkState(short a1, int a2);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, short a2, int a3, short a4) const;
    unknown_return_t IsValidTag(short a1);
    unknown_return_t LoadBeamExtend(short a1, int a2);
    unknown_return_t LoadBeamExtendPart(short a1, int a2, short a3);
    unknown_return_t LoadMask(BeamExtend& a1, short a2, int a3, short a4);
    unknown_return_t SaveBeamExtend(short a1, int a2, bool a3) const;
    unknown_return_t SaveBeamExtendPart(short a1, int a2, short a3, bool a4) const;
    unknown_return_t SetDo1024th(BeamExtend& a1, BeamExtend& a2, MarkupElement const& a3);
    unknown_return_t SetDo128th(BeamExtend& a1, BeamExtend& a2, MarkupElement const& a3);
    unknown_return_t SetDo16th(BeamExtend& a1, BeamExtend& a2, MarkupElement const& a3);
    unknown_return_t SetDo2048th(BeamExtend& a1, BeamExtend& a2, MarkupElement const& a3);
    unknown_return_t SetDo256th(BeamExtend& a1, BeamExtend& a2, MarkupElement const& a3);
    unknown_return_t SetDo32nd(BeamExtend& a1, BeamExtend& a2, MarkupElement const& a3);
    unknown_return_t SetDo4096th(BeamExtend& a1, BeamExtend& a2, MarkupElement const& a3);
    unknown_return_t SetDo512th(BeamExtend& a1, BeamExtend& a2, MarkupElement const& a3);
    unknown_return_t SetDo64th(BeamExtend& a1, BeamExtend& a2, MarkupElement const& a3);
    unknown_return_t SetDo8th(BeamExtend& a1, BeamExtend& a2, MarkupElement const& a3);
    unknown_return_t SetExtBeyond8th(BeamExtend& a1, BeamExtend& a2, MarkupElement const& a3);
    unknown_return_t SetLinkState(short a1, int a2, SET_LINK_STATE a3);
    unknown_return_t SetX3Disp(BeamExtend& a1, BeamExtend& a2, MarkupElement const& a3);
    unknown_return_t SetX4Disp(BeamExtend& a1, BeamExtend& a2, MarkupElement const& a3);
    unknown_return_t Sweep(short a1, int& a2);
    unknown_return_t SweepBack(short a1, int& a2);
    // Static members.
    static int64_t loadMask;  // 8 bytes at most, at `0x1029549e0`
    static uint8_t LinkNoneMask[10];  // 10 bytes at most, at `0x1029590bc`
    static uint8_t markupReaderDownStem[72];  // 72 bytes at most, at `0x102bbd6d8`
    static uint8_t markupReaderUpStem[72];  // 72 bytes at most, at `0x102bbd720`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bbd768`
    static uint8_t LinkNoOpAllMask[10];  // 10 bytes at most, at `0x102bc3210`
    static uint8_t LinkAllMask[14];  // 14 bytes at most, at `0x102bc321a`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(BeamExtend, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(BeamExtend, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(BeamExtend, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(BeamExtend, field_0x0078) == 0x78, "");
#pragma clang diagnostic pop
```
