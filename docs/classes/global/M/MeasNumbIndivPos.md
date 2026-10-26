# `MeasNumbIndivPos`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 37, constructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 136 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 39 in 3 file ranges | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) (22), [387](../../../source-files/387-MeasNumbIndivPosMarkup.cpp.md) (14), [584](../../../source-files/584-LibPacket.CPP.md) (3) |
| Declared in the header | 39 functions; 0 commented out with a reason | |
| Fields | 8 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 4 | data placement |
| Annotations applied | 10 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by MeasNumbIndivPos::SetRegion; see docs/enigmaxml-fields/MeasNumbIndivPos.CreateMarkupMap.md
- field 0x0000 xml: `region` — Stored by MeasNumbIndivPos::SetRegion; see docs/enigmaxml-fields/MeasNumbIndivPos.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by MeasNumbIndivPos::SetX1add; see docs/enigmaxml-fields/MeasNumbIndivPos.CreateMarkupMap.md
- field 0x0002 xml: `x1add` — Stored by MeasNumbIndivPos::SetX1add; see docs/enigmaxml-fields/MeasNumbIndivPos.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by MeasNumbIndivPos::SetY1add; see docs/enigmaxml-fields/MeasNumbIndivPos.CreateMarkupMap.md
- field 0x0004 xml: `y1add` — Stored by MeasNumbIndivPos::SetY1add; see docs/enigmaxml-fields/MeasNumbIndivPos.CreateMarkupMap.md
- field 0x0006 type: `int16_t` — Stored by MeasNumbIndivPos::SetX2add; see docs/enigmaxml-fields/MeasNumbIndivPos.CreateMarkupMap.md
- field 0x0006 xml: `x2add` — Stored by MeasNumbIndivPos::SetX2add; see docs/enigmaxml-fields/MeasNumbIndivPos.CreateMarkupMap.md
- field 0x0008 type: `int16_t` — Stored by MeasNumbIndivPos::SetForceHide, MeasNumbIndivPos::SetIsAltNum, MeasNumbIndivPos::SetUseEncl; see docs/enigmaxml-fields/MeasNumbIndivPos.CreateMarkupMap.md
- field 0x0008 xml: `forceHide[0x3], isAltNum[0x8], useEncl[0x4]` — Stored by MeasNumbIndivPos::SetForceHide, MeasNumbIndivPos::SetIsAltNum, MeasNumbIndivPos::SetUseEncl; see docs/enigmaxml-fields/MeasNumbIndivPos.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×15; write 2×6; write 32×3 | 14 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `region` |
| `0x0002` | 2 | read 2×12; write 2×3 | 9 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `x1add` |
| `0x0004` | 2 | read 2×10; write 2×4 | 9 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `y1add` |
| `0x0006` | 2 | read 2×2; write 2×1 | 3 | `int16_t` | `field_0x0006` **slot** | observed accesses; EnigmaXML `x2add` |
| `0x0008` | 2 | read 1×1; read 2×10; write 2×5 | 7 | `int16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `forceHide[0x3], isAltNum[0x8], useEncl[0x4]` |
| `0x0020` | 8 | write 2×1; write 8×2 | 3 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x006c` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x006c` **slot** | observed accesses |
| `0x0084` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0084` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100686b5c` | `MeasNumbIndivPos::LoadMask(MeasNumbIndivPos&, short, short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [387](../../../source-files/387-MeasNumbIndivPosMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:387` |
| `0x100686c34` | `MeasNumbIndivPos::GetMeasNumbIndivPosSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [387](../../../source-files/387-MeasNumbIndivPosMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:387` |
| `0x100686ca0` | `MeasNumbIndivPos::SetRegion(MeasNumbIndivPos&, MeasNumbIndivPos&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [387](../../../source-files/387-MeasNumbIndivPosMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:387` |
| `0x100686cd4` | `MeasNumbIndivPos::SetX1add(MeasNumbIndivPos&, MeasNumbIndivPos&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [387](../../../source-files/387-MeasNumbIndivPosMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:387` |
| `0x100686d10` | `MeasNumbIndivPos::SetY1add(MeasNumbIndivPos&, MeasNumbIndivPos&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [387](../../../source-files/387-MeasNumbIndivPosMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:387` |
| `0x100686d4c` | `MeasNumbIndivPos::SetX2add(MeasNumbIndivPos&, MeasNumbIndivPos&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [387](../../../source-files/387-MeasNumbIndivPosMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:387` |
| `0x100686d88` | `MeasNumbIndivPos::SetForceHide(MeasNumbIndivPos&, MeasNumbIndivPos&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [387](../../../source-files/387-MeasNumbIndivPosMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:387` |
| `0x100686e0c` | `MeasNumbIndivPos::SetUseEncl(MeasNumbIndivPos&, MeasNumbIndivPos&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [387](../../../source-files/387-MeasNumbIndivPosMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:387` |
| `0x100686e38` | `MeasNumbIndivPos::SetIsAltNum(MeasNumbIndivPos&, MeasNumbIndivPos&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [387](../../../source-files/387-MeasNumbIndivPosMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:387` |
| `0x100686e64` | `MeasNumbIndivPos::SetEncl(MeasNumbIndivPos&, MeasNumbIndivPos&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [387](../../../source-files/387-MeasNumbIndivPosMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:387` |
| `0x100686e70` | `MeasNumbIndivPos::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [387](../../../source-files/387-MeasNumbIndivPosMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:387` |
| `0x1006871a4` | `MeasNumbIndivPos::CreateMeasNumbIndivPos(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [387](../../../source-files/387-MeasNumbIndivPosMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:387` |
| `0x1006873e8` | `MeasNumbIndivPos::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [387](../../../source-files/387-MeasNumbIndivPosMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:387` |
| `0x100687484` | `MeasNumbIndivPos::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [387](../../../source-files/387-MeasNumbIndivPosMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:387` |
| `0x100761358` | `MeasNumbIndivPos::Sweep(short&, short&, short&, short&, bool&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10076147c` | `MeasNumbIndivPos::Delete(short, short, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x1007614f0` | `MeasNumbIndivPos::SweepMeasure(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10076183c` | `MeasNumbIndivPos::MeasNumbIndivPos()` | constructor | none | none | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10076184c` | `MeasNumbIndivPos::LoadMeasNumbIndivPosForRegion(short, short, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10076193c` | `MeasNumbIndivPos::MeasNumbIndivPos(short, short, short, bool)` | constructor | none | `a1`, `a2`, `a3`, `a4` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10076196c` | `MeasNumbIndivPos::LoadMeasNumbIndivPosByInci(short, short, short, short, short*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x1007619b0` | `MeasNumbIndivPos::SaveMeasNumbIndivPosByInci(short, short, short, bool, LINK_ITEMS_TYPE)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100761bbc` | `MeasNumbIndivPos::SetLinkState(SET_LINK_STATE, short, short, short, bool, LINK_ITEMS_TYPE)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100761da8` | `MeasNumbIndivPos::SaveMeasNumbIndivPosForRegion(short, short, short, bool, bool, LINK_ITEMS_TYPE)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100761fac` | `MeasNumbIndivPos::CreateMeasNumbIndivPos(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100761fe8` | `MeasNumbIndivPos::Delete(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100762004` | `MeasNumbIndivPos::SweepInstMeasure(short, short, short&, short&, bool&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10076213c` | `MeasNumbIndivPos::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x1007622f0` | `MeasNumbIndivPos::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x1007624dc` | `MeasNumbIndivPos::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100762608` | `MeasNumbIndivPos::FX_DeleteEData(EDataID const&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100762640` | `MeasNumbIndivPos::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x100762774` | `MeasNumbIndivPos::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x1007628ac` | `MeasNumbIndivPos::CopyReplace(short, short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x1007628d0` | `MeasNumbIndivPos::MoveReplace(short, short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x1007628f4` | `MeasNumbIndivPos::GetLinkState(short, short, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [442](../../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x1009c4f78` | `MeasNumbIndivPos::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c5254` | `MeasNumbIndivPos::WriteLibRecord(LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c5488` | `MeasNumbIndivPos::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x10286f894` | `MeasNumbIndivPos::kPhysInciPerLogInci` | ≤ 2 | `__TEXT,__const` |
| `0x1029591b8` | `MeasNumbIndivPos::loadMask` | ≤ 8 | `__DATA,__data` |
| `0x102bc3840` | `MeasNumbIndivPos::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc3888` | `MeasNumbIndivPos::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MeasNumbIndivPos.h`.

<!-- header: global/M/MeasNumbIndivPos.h -->
```cpp
// Draft header for `MeasNumbIndivPos`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class MeasNumbIndivPos {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML region
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML x1add
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML y1add
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses; EnigmaXML x2add
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML forceHide[0x3], isAltNum[0x8], useEncl[0x4]
    uint8_t unknown_0x000a[22];
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    uint8_t unknown_0x0028[68];
    int64_t field_0x006c;  // +0x6c, 8 bytes, observed accesses
    uint8_t unknown_0x0074[16];
    int32_t field_0x0084;  // +0x84, 4 bytes, observed accesses
    // Constructors and destructor.
    MeasNumbIndivPos();
    MeasNumbIndivPos(short a1, short a2, short a3, bool a4);
    // Methods.
    unknown_return_t CopyReplace(short a1, short a2, short a3, short a4);
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateMeasNumbIndivPos(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMeasNumbIndivPos(short a1, short a2) const;
    unknown_return_t Delete(short a1, short a2);
    unknown_return_t Delete(short a1, short a2, short a3, bool a4);
    unknown_return_t FX_CreateEData(EDataID& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_DeleteEData(EDataID const& a1, FinVersion const& a2);
    unknown_return_t FX_LoadEData(EDataID const& a1, void* a2, int& a3, FinVersion const& a4);
    unknown_return_t FX_NextEData(EDataID& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_PreviousEData(EDataID& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eDetailKey const& a2);
    unknown_return_t GetLinkState(short a1, short a2, short a3, bool a4);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, short a2, short a3, short a4, short a5) const;
    unknown_return_t GetMeasNumbIndivPosSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, bool a2);
    unknown_return_t LoadMask(MeasNumbIndivPos& a1, short a2, short a3, short a4, short a5);
    unknown_return_t LoadMeasNumbIndivPosByInci(short a1, short a2, short a3, short a4, short* a5);
    unknown_return_t LoadMeasNumbIndivPosForRegion(short a1, short a2, short a3, bool a4);
    unknown_return_t MoveReplace(short a1, short a2, short a3, short a4);
    unknown_return_t ReadLibRecord(LIBFILE& a1);
    unknown_return_t ReverseBytes();
    unknown_return_t SaveMeasNumbIndivPosByInci(short a1, short a2, short a3, bool a4, LINK_ITEMS_TYPE a5);
    unknown_return_t SaveMeasNumbIndivPosForRegion(short a1, short a2, short a3, bool a4, bool a5, LINK_ITEMS_TYPE a6);
    unknown_return_t SetEncl(MeasNumbIndivPos& a1, MeasNumbIndivPos& a2, MarkupElement const& a3);
    unknown_return_t SetForceHide(MeasNumbIndivPos& a1, MeasNumbIndivPos& a2, MarkupElement const& a3);
    unknown_return_t SetIsAltNum(MeasNumbIndivPos& a1, MeasNumbIndivPos& a2, MarkupElement const& a3);
    unknown_return_t SetLinkState(SET_LINK_STATE a1, short a2, short a3, short a4, bool a5, LINK_ITEMS_TYPE a6);
    unknown_return_t SetRegion(MeasNumbIndivPos& a1, MeasNumbIndivPos& a2, MarkupElement const& a3);
    unknown_return_t SetUseEncl(MeasNumbIndivPos& a1, MeasNumbIndivPos& a2, MarkupElement const& a3);
    unknown_return_t SetX1add(MeasNumbIndivPos& a1, MeasNumbIndivPos& a2, MarkupElement const& a3);
    unknown_return_t SetX2add(MeasNumbIndivPos& a1, MeasNumbIndivPos& a2, MarkupElement const& a3);
    unknown_return_t SetY1add(MeasNumbIndivPos& a1, MeasNumbIndivPos& a2, MarkupElement const& a3);
    unknown_return_t Sweep(short& a1, short& a2, short& a3, short& a4, bool& a5);
    unknown_return_t SweepInstMeasure(short a1, short a2, short& a3, short& a4, bool& a5);
    unknown_return_t SweepMeasure(short a1);
    unknown_return_t WriteLibRecord(LIBFILE& a1) const;
    // Static members.
    static int16_t kPhysInciPerLogInci;  // 2 bytes at most, at `0x10286f894`
    static int64_t loadMask;  // 8 bytes at most, at `0x1029591b8`
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc3840`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc3888`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(MeasNumbIndivPos, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(MeasNumbIndivPos, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(MeasNumbIndivPos, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(MeasNumbIndivPos, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(MeasNumbIndivPos, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(MeasNumbIndivPos, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(MeasNumbIndivPos, field_0x006c) == 0x6c, "");
static_assert(__builtin_offsetof(MeasNumbIndivPos, field_0x0084) == 0x84, "");
#pragma clang diagnostic pop
```
