# `INSTUSED`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 35, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 24 bytes (exact) | `std::vector<INSTUSED>` holds `SIZE_MAX / 24` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 36 in 3 file ranges | [367](../../../source-files/367-HumanPlaybackUI.cpp.md) (19), [335](../../../source-files/335-InstUsedMarkup.cpp.md) (13), [530](../../../source-files/530-EXDATA.CPP.md) (4) |
| Declared in the header | 36 functions; 0 commented out with a reason | |
| Fields | 9 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 14 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by INSTUSED::SetInst; see docs/enigmaxml-fields/INSTUSED.CreateMarkupMap.md
- field 0x0000 xml: `inst` — Stored by INSTUSED::SetInst; see docs/enigmaxml-fields/INSTUSED.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by INSTUSED::SetTrackType; see docs/enigmaxml-fields/INSTUSED.CreateMarkupMap.md
- field 0x0002 xml: `trackType` — Stored by INSTUSED::SetTrackType; see docs/enigmaxml-fields/INSTUSED.CreateMarkupMap.md
- field 0x0008 type: `int32_t` — Stored by INSTUSED::SetDistFromTop; see docs/enigmaxml-fields/INSTUSED.CreateMarkupMap.md
- field 0x0008 xml: `distFromTop` — Stored by INSTUSED::SetDistFromTop; see docs/enigmaxml-fields/INSTUSED.CreateMarkupMap.md
- field 0x000c type: `int16_t` — Stored by INSTUSED::SetStartMeas; see docs/enigmaxml-fields/INSTUSED.CreateMarkupMap.md
- field 0x000c xml: `startMeas` — Stored by INSTUSED::SetStartMeas; see docs/enigmaxml-fields/INSTUSED.CreateMarkupMap.md
- field 0x000e type: `int32_t` — Stored by INSTUSED::SetStartEdu; see docs/enigmaxml-fields/INSTUSED.CreateMarkupMap.md
- field 0x000e xml: `startEdu` — Stored by INSTUSED::SetStartEdu; see docs/enigmaxml-fields/INSTUSED.CreateMarkupMap.md
- field 0x0012 type: `int16_t` — Stored by INSTUSED::SetEndMeas; see docs/enigmaxml-fields/INSTUSED.CreateMarkupMap.md
- field 0x0012 xml: `endMeas` — Stored by INSTUSED::SetEndMeas; see docs/enigmaxml-fields/INSTUSED.CreateMarkupMap.md
- field 0x0014 type: `int32_t` — Stored by INSTUSED::SetEndEdu; see docs/enigmaxml-fields/INSTUSED.CreateMarkupMap.md
- field 0x0014 xml: `endEdu` — Stored by INSTUSED::SetEndEdu; see docs/enigmaxml-fields/INSTUSED.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×5; write 2×1; write 8×1 | 6 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `inst` |
| `0x0002` | 2 | read 2×7; write 2×1 | 5 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `trackType` |
| `0x0008` | 4 | read 4×1; write 4×2 | 3 | `int32_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `distFromTop` |
| `0x000c` | 2 | read 2×1; write 2×2; write 8×1 | 4 | `int16_t` | `field_0x000c` **slot** | observed accesses; EnigmaXML `startMeas` |
| `0x000e` | 4 | read 4×1; write 4×2 | 3 | `int32_t` | `field_0x000e` **slot** | observed accesses; EnigmaXML `startEdu` |
| `0x0012` | 2 | read 2×1; write 2×2 | 3 | `int16_t` | `field_0x0012` **slot** | observed accesses; EnigmaXML `endMeas` |
| `0x0014` | 4 | read 4×1; write 4×3 | 4 | `int32_t` | `field_0x0014` **slot** | observed accesses; EnigmaXML `endEdu` |
| `0x0068` | 2 | read 2×2 | 1 | `int16_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x0084` | 2 | read 2×2 | 1 | `int16_t` **slot** | `field_0x0084` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1005db628` | `INSTUSED::GetInstUsedSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [335](../../../source-files/335-InstUsedMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:335` |
| `0x1005db66c` | `INSTUSED::SetInst(INSTUSED&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [335](../../../source-files/335-InstUsedMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:335` |
| `0x1005db6a4` | `INSTUSED::SetTrackType(INSTUSED&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [335](../../../source-files/335-InstUsedMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:335` |
| `0x1005db728` | `INSTUSED::SetDistFromTop(INSTUSED&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [335](../../../source-files/335-InstUsedMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:335` |
| `0x1005db760` | `INSTUSED::SetRange(INSTUSED&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [335](../../../source-files/335-InstUsedMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:335` |
| `0x1005db8b4` | `INSTUSED::SetStartMeas(INSTUSED&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [335](../../../source-files/335-InstUsedMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:335` |
| `0x1005db8ec` | `INSTUSED::SetStartEdu(INSTUSED&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [335](../../../source-files/335-InstUsedMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:335` |
| `0x1005db924` | `INSTUSED::SetEndMeas(INSTUSED&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [335](../../../source-files/335-InstUsedMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:335` |
| `0x1005db95c` | `INSTUSED::SetEndEdu(INSTUSED&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [335](../../../source-files/335-InstUsedMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:335` |
| `0x1005db994` | `INSTUSED::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [335](../../../source-files/335-InstUsedMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:335` |
| `0x1005dbcc8` | `INSTUSED::CreateInstUsed(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [335](../../../source-files/335-InstUsedMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:335` |
| `0x1005dbe98` | `INSTUSED::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [335](../../../source-files/335-InstUsedMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:335` |
| `0x1005dbf44` | `INSTUSED::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [335](../../../source-files/335-InstUsedMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:335` |
| `0x100646a68` | `INSTUSED::LoadInstUsed(unsigned short, short, short*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [367](../../../source-files/367-HumanPlaybackUI.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100646a80` | `INSTUSED::INSTUSED(unsigned short, short)` | constructor | none | `a1`, `a2` **slots** | [367](../../../source-files/367-HumanPlaybackUI.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100646ac0` | `INSTUSED::LoadInstUsed(unsigned short, short, short, short*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [367](../../../source-files/367-HumanPlaybackUI.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100646b68` | `INSTUSED::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [367](../../../source-files/367-HumanPlaybackUI.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100646bac` | `INSTUSED::SaveInstUsed(unsigned short, short, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [367](../../../source-files/367-HumanPlaybackUI.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100646bc8` | `INSTUSED::SaveInstUsed(unsigned short, short, short, bool, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [367](../../../source-files/367-HumanPlaybackUI.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100646ea0` | `INSTUSED::IsStudioViewStyleIUCmper(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [367](../../../source-files/367-HumanPlaybackUI.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100646eb4` | `INSTUSED::Exist(unsigned short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [367](../../../source-files/367-HumanPlaybackUI.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100646ed4` | `INSTUSED::SetIUTrackType(IU_TRACK_TYPE)` | method | `unknown_return_t` **slot** | `a1` **slots** | [367](../../../source-files/367-HumanPlaybackUI.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100646ee8` | `INSTUSED::GetIUTrackType() const` | method | `unknown_return_t` **slot** | none | [367](../../../source-files/367-HumanPlaybackUI.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100646ef8` | `INSTUSED::ExistPart(unsigned short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [367](../../../source-files/367-HumanPlaybackUI.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100646f1c` | `INSTUSED::Delete(unsigned short, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [367](../../../source-files/367-HumanPlaybackUI.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100647094` | `INSTUSED::Delete(unsigned short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [367](../../../source-files/367-HumanPlaybackUI.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x1006470f8` | `INSTUSED::DeleteRange(unsigned short, unsigned short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [367](../../../source-files/367-HumanPlaybackUI.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100647198` | `INSTUSED::IsScrollViewStyleIUCmper(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [367](../../../source-files/367-HumanPlaybackUI.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x1006471b8` | `INSTUSED::GetMatchingStudioViewStyleIUCmper(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [367](../../../source-files/367-HumanPlaybackUI.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100647230` | `INSTUSED::GetMatchingScrollViewStyleIUCmper(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [367](../../../source-files/367-HumanPlaybackUI.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x1006472a0` | `INSTUSED::DuplicateIULISTForStudio(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [367](../../../source-files/367-HumanPlaybackUI.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x100647394` | `INSTUSED::RespaceStudioIUList(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [367](../../../source-files/367-HumanPlaybackUI.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:367` |
| `0x1008957a4` | `INSTUSED::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x100899c44` | `INSTUSED::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089f13c` | `INSTUSED::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a0e44` | `INSTUSED::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc27a8` | `INSTUSED::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc27f0` | `INSTUSED::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/I/INSTUSED.h`.

<!-- header: global/I/INSTUSED.h -->
```cpp
// Draft header for `INSTUSED`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class INSTUSED {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML inst
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML trackType
    uint8_t unknown_0x0004[4];
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses; EnigmaXML distFromTop
    int16_t field_0x000c;  // +0xc, 2 bytes, observed accesses; EnigmaXML startMeas
    int32_t field_0x000e;  // +0xe, 4 bytes, observed accesses; EnigmaXML startEdu
    int16_t field_0x0012;  // +0x12, 2 bytes, observed accesses; EnigmaXML endMeas
    int32_t field_0x0014;  // +0x14, 4 bytes, observed accesses; EnigmaXML endEdu
    uint8_t unknown_0x0018[80];
    int16_t field_0x0068;  // +0x68, 2 bytes, observed accesses
    uint8_t unknown_0x006a[26];
    int16_t field_0x0084;  // +0x84, 2 bytes, observed accesses
    // Constructors and destructor.
    INSTUSED(unsigned short a1, short a2);
    // Methods.
    unknown_return_t CreateInstUsed(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t Delete(unsigned short a1, bool a2);
    unknown_return_t Delete(unsigned short a1, short a2, bool a3);
    unknown_return_t DeleteRange(unsigned short a1, unsigned short a2, bool a3);
    unknown_return_t DuplicateIULISTForStudio(unsigned short a1);
    unknown_return_t Exist(unsigned short a1, short a2);
    unknown_return_t ExistPart(unsigned short a1, short a2, short a3);
    unknown_return_t FX_LoadEData(EDataID const& a1, void* a2, int& a3, FinVersion const& a4);
    unknown_return_t FX_NextEData(EDataID& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_PreviousEData(EDataID& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetIUTrackType() const;
    unknown_return_t GetInstUsedSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, unsigned short a2, short a3, short a4) const;
    unknown_return_t GetMatchingScrollViewStyleIUCmper(unsigned short a1);
    unknown_return_t GetMatchingStudioViewStyleIUCmper(unsigned short a1);
    unknown_return_t IsScrollViewStyleIUCmper(unsigned short a1);
    unknown_return_t IsStudioViewStyleIUCmper(unsigned short a1);
    unknown_return_t LoadInstUsed(unsigned short a1, short a2, short* a3);
    unknown_return_t LoadInstUsed(unsigned short a1, short a2, short a3, short* a4);
    unknown_return_t RespaceStudioIUList(unsigned short a1);
    unknown_return_t ReverseBytes();
    unknown_return_t SaveInstUsed(unsigned short a1, short a2, bool a3) const;
    unknown_return_t SaveInstUsed(unsigned short a1, short a2, short a3, bool a4, bool a5) const;
    unknown_return_t SetDistFromTop(INSTUSED& a1, MarkupElement const& a2);
    unknown_return_t SetEndEdu(INSTUSED& a1, MarkupElement const& a2);
    unknown_return_t SetEndMeas(INSTUSED& a1, MarkupElement const& a2);
    unknown_return_t SetIUTrackType(IU_TRACK_TYPE a1);
    unknown_return_t SetInst(INSTUSED& a1, MarkupElement const& a2);
    unknown_return_t SetRange(INSTUSED& a1, MarkupElement const& a2);
    unknown_return_t SetStartEdu(INSTUSED& a1, MarkupElement const& a2);
    unknown_return_t SetStartMeas(INSTUSED& a1, MarkupElement const& a2);
    unknown_return_t SetTrackType(INSTUSED& a1, MarkupElement const& a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc27a8`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc27f0`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(INSTUSED, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(INSTUSED, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(INSTUSED, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(INSTUSED, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(INSTUSED, field_0x000e) == 0xe, "");
static_assert(__builtin_offsetof(INSTUSED, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(INSTUSED, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(INSTUSED, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(INSTUSED, field_0x0084) == 0x84, "");
#pragma clang diagnostic pop
```
