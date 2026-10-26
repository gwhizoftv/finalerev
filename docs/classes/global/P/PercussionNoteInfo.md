# `PercussionNoteInfo`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 34, operator 3, constructor 3 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 24 bytes (exact) | `std::vector<PercussionNoteInfo>` holds `SIZE_MAX / 24` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 40 in 3 file ranges | [222](../../../source-files/222-DRUMMAP.CPP.md) (21), [513](../../../source-files/513-PercussionNoteInfoMarkup.cpp.md) (11), [148](../../../source-files/148-TextEncoding.cpp.md) (8) |
| Declared in the header | 40 functions; 0 commented out with a reason | |
| Fields | 9 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 12 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `uint16_t` — Stored by PercussionNoteInfo::SetPercNoteType; see docs/enigmaxml-fields/PercussionNoteInfo.CreateMarkupMap.md
- field 0x0000 xml: `percNoteType` — Stored by PercussionNoteInfo::SetPercNoteType; see docs/enigmaxml-fields/PercussionNoteInfo.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by PercussionNoteInfo::SetHarmLev; see docs/enigmaxml-fields/PercussionNoteInfo.CreateMarkupMap.md
- field 0x0002 xml: `harmLev` — Stored by PercussionNoteInfo::SetHarmLev; see docs/enigmaxml-fields/PercussionNoteInfo.CreateMarkupMap.md
- field 0x0004 type: `uint32_t` — Stored by PercussionNoteInfo::SetClosedNotehead; see docs/enigmaxml-fields/PercussionNoteInfo.CreateMarkupMap.md
- field 0x0004 xml: `closedNotehead` — Stored by PercussionNoteInfo::SetClosedNotehead; see docs/enigmaxml-fields/PercussionNoteInfo.CreateMarkupMap.md
- field 0x0008 type: `uint32_t` — Stored by PercussionNoteInfo::SetHalfNotehead; see docs/enigmaxml-fields/PercussionNoteInfo.CreateMarkupMap.md
- field 0x0008 xml: `halfNotehead` — Stored by PercussionNoteInfo::SetHalfNotehead; see docs/enigmaxml-fields/PercussionNoteInfo.CreateMarkupMap.md
- field 0x000c type: `uint32_t` — Stored by PercussionNoteInfo::SetWholeNotehead; see docs/enigmaxml-fields/PercussionNoteInfo.CreateMarkupMap.md
- field 0x000c xml: `wholeNotehead` — Stored by PercussionNoteInfo::SetWholeNotehead; see docs/enigmaxml-fields/PercussionNoteInfo.CreateMarkupMap.md
- field 0x0010 type: `uint32_t` — Stored by PercussionNoteInfo::SetDwholeNotehead; see docs/enigmaxml-fields/PercussionNoteInfo.CreateMarkupMap.md
- field 0x0010 xml: `dwholeNotehead` — Stored by PercussionNoteInfo::SetDwholeNotehead; see docs/enigmaxml-fields/PercussionNoteInfo.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×11; write 2×7; write 16×5 | 17 | `uint16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `percNoteType` |
| `0x0002` | 2 | read 2×7; write 2×6 | 11 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `harmLev` |
| `0x0004` | 4 | read 2×1; read 4×2; write 2×1; write 4×3; write 8×1 | 7 | `uint32_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `closedNotehead` |
| `0x0008` | 4 | read 2×1; read 4×2; write 2×1; write 4×3 | 7 | `uint32_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `halfNotehead` |
| `0x000c` | 4 | read 2×1; read 4×2; write 2×1; write 4×3; write 8×1 | 7 | `uint32_t` | `field_0x000c` **slot** | observed accesses; EnigmaXML `wholeNotehead` |
| `0x0010` | 4 | read 2×1; read 4×2; write 2×5; write 4×4 | 11 | `uint32_t` | `field_0x0010` **slot** | observed accesses; EnigmaXML `dwholeNotehead` |
| `0x0014` | 4 | write 4×3 | 3 | `int32_t` **slot** | `field_0x0014` **slot** | observed accesses |
| `0x0068` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x0084` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x0084` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1002acdf8` | `PercussionNoteInfo::GetClosedNoteHead() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ace00` | `PercussionNoteInfo::SetClosedNoteHead(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ace08` | `PercussionNoteInfo::GetHalfNoteHead() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ace10` | `PercussionNoteInfo::SetHalfNoteHead(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ace18` | `PercussionNoteInfo::GetWholeNoteHead() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ace20` | `PercussionNoteInfo::SetWholeNoteHead(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ace28` | `PercussionNoteInfo::GetDWholeNoteHead() const` | method | `unknown_return_t` **slot** | none | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1002ace30` | `PercussionNoteInfo::SetDblWholeNoteHead(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [148](../../../source-files/148-TextEncoding.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:148` |
| `0x1003cabb0` | `PercussionNoteInfo::operator=(PercussionNoteInfo const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cbeec` | `PercussionNoteInfo::PercussionNoteInfo(unsigned short, short, unsigned int, unsigned int, unsigned int, unsigned int)` | constructor | none | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cbf2c` | `PercussionNoteInfo::PercussionNoteInfo(PercussionNoteInfo const&)` | constructor | none | `a1` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cbf4c` | `PercussionNoteInfo::PercussionNoteInfo(PercussionNoteInfo_2010v56 const&)` | constructor | none | `a1` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cc07c` | `PercussionNoteInfo::operator=(PercussionNoteInfo_2010v56 const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cc0d0` | `PercussionNoteInfo::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cc134` | `PercussionNoteInfo::operator==(PercussionNoteInfo const&) const` | operator | `unknown_return_t` **slot** | `a1` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cc1e0` | `PercussionNoteInfo::LoadPercussionNoteInfo(unsigned short, short, short*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cc2f8` | `PercussionNoteInfo::SavePercussionNoteInfo(unsigned short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cc38c` | `PercussionNoteInfo::CreatePercussionNoteInfo(unsigned short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cc3f4` | `PercussionNoteInfo::Exist(unsigned short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cc450` | `PercussionNoteInfo::Sweep(unsigned short&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cc518` | `PercussionNoteInfo::SweepBack(unsigned short&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cc5dc` | `PercussionNoteInfo::Delete(unsigned short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cc63c` | `PercussionNoteInfo::DeleteAll(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cc650` | `PercussionNoteInfo::FX_LoadEData(EDataID const&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cc7e4` | `PercussionNoteInfo::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cc8fc` | `PercussionNoteInfo::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cca24` | `PercussionNoteInfo::FX_DeleteEData(EDataID const&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003cca44` | `PercussionNoteInfo::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x1003ccac0` | `PercussionNoteInfo::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [222](../../../source-files/222-DRUMMAP.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:222` |
| `0x10085d3f0` | `PercussionNoteInfo::GetPercussionNoteInfoSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [513](../../../source-files/513-PercussionNoteInfoMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:513` |
| `0x10085d434` | `PercussionNoteInfo::SetPercNoteType(PercussionNoteInfo&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [513](../../../source-files/513-PercussionNoteInfoMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:513` |
| `0x10085d46c` | `PercussionNoteInfo::SetHarmLev(PercussionNoteInfo&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [513](../../../source-files/513-PercussionNoteInfoMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:513` |
| `0x10085d498` | `PercussionNoteInfo::SetClosedNotehead(PercussionNoteInfo&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [513](../../../source-files/513-PercussionNoteInfoMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:513` |
| `0x10085d4c4` | `PercussionNoteInfo::SetHalfNotehead(PercussionNoteInfo&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [513](../../../source-files/513-PercussionNoteInfoMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:513` |
| `0x10085d4f0` | `PercussionNoteInfo::SetWholeNotehead(PercussionNoteInfo&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [513](../../../source-files/513-PercussionNoteInfoMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:513` |
| `0x10085d51c` | `PercussionNoteInfo::SetDwholeNotehead(PercussionNoteInfo&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [513](../../../source-files/513-PercussionNoteInfoMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:513` |
| `0x10085d548` | `PercussionNoteInfo::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [513](../../../source-files/513-PercussionNoteInfoMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:513` |
| `0x10085d7d4` | `PercussionNoteInfo::CreatePercussionNoteInfo(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [513](../../../source-files/513-PercussionNoteInfoMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:513` |
| `0x10085d8ec` | `PercussionNoteInfo::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [513](../../../source-files/513-PercussionNoteInfoMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:513` |
| `0x10085d970` | `PercussionNoteInfo::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [513](../../../source-files/513-PercussionNoteInfoMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:513` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc59d0` | `PercussionNoteInfo::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc5a18` | `PercussionNoteInfo::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/P/PercussionNoteInfo.h`.

<!-- header: global/P/PercussionNoteInfo.h -->
```cpp
// Draft header for `PercussionNoteInfo`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class PercussionNoteInfo {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML percNoteType
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML harmLev
    uint32_t field_0x0004;  // +0x4, 4 bytes, observed accesses; EnigmaXML closedNotehead
    uint32_t field_0x0008;  // +0x8, 4 bytes, observed accesses; EnigmaXML halfNotehead
    uint32_t field_0x000c;  // +0xc, 4 bytes, observed accesses; EnigmaXML wholeNotehead
    uint32_t field_0x0010;  // +0x10, 4 bytes, observed accesses; EnigmaXML dwholeNotehead
    int32_t field_0x0014;  // +0x14, 4 bytes, observed accesses
    uint8_t unknown_0x0018[80];
    int16_t field_0x0068;  // +0x68, 2 bytes, observed accesses
    uint8_t unknown_0x006a[26];
    int16_t field_0x0084;  // +0x84, 2 bytes, observed accesses
    // Constructors and destructor.
    PercussionNoteInfo(unsigned short a1, short a2, unsigned int a3, unsigned int a4, unsigned int a5, unsigned int a6);
    PercussionNoteInfo(PercussionNoteInfo const& a1);
    PercussionNoteInfo(PercussionNoteInfo_2010v56 const& a1);
    // Methods.
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreatePercussionNoteInfo(MarkupElement const& a1, void* a2);
    unknown_return_t CreatePercussionNoteInfo(unsigned short a1) const;
    unknown_return_t Delete(unsigned short a1, short a2);
    unknown_return_t DeleteAll(unsigned short a1);
    unknown_return_t Exist(unsigned short a1, short a2);
    unknown_return_t FX_CreateEData(EDataID& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_DeleteEData(EDataID const& a1, FinVersion const& a2);
    unknown_return_t FX_LoadEData(EDataID const& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_NextEData(EDataID& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_PreviousEData(EDataID& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetClosedNoteHead() const;
    unknown_return_t GetDWholeNoteHead() const;
    unknown_return_t GetHalfNoteHead() const;
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, unsigned short a2, short a3) const;
    unknown_return_t GetPercussionNoteInfoSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetWholeNoteHead() const;
    unknown_return_t LoadPercussionNoteInfo(unsigned short a1, short a2, short* a3);
    unknown_return_t ReverseBytes();
    unknown_return_t SavePercussionNoteInfo(unsigned short a1, short a2) const;
    unknown_return_t SetClosedNoteHead(unsigned int a1);
    unknown_return_t SetClosedNotehead(PercussionNoteInfo& a1, MarkupElement const& a2);
    unknown_return_t SetDblWholeNoteHead(unsigned int a1);
    unknown_return_t SetDwholeNotehead(PercussionNoteInfo& a1, MarkupElement const& a2);
    unknown_return_t SetHalfNoteHead(unsigned int a1);
    unknown_return_t SetHalfNotehead(PercussionNoteInfo& a1, MarkupElement const& a2);
    unknown_return_t SetHarmLev(PercussionNoteInfo& a1, MarkupElement const& a2);
    unknown_return_t SetPercNoteType(PercussionNoteInfo& a1, MarkupElement const& a2);
    unknown_return_t SetWholeNoteHead(unsigned int a1);
    unknown_return_t SetWholeNotehead(PercussionNoteInfo& a1, MarkupElement const& a2);
    unknown_return_t Sweep(unsigned short& a1, short& a2);
    unknown_return_t SweepBack(unsigned short& a1, short& a2);
    unknown_return_t operator=(PercussionNoteInfo const& a1);
    unknown_return_t operator=(PercussionNoteInfo_2010v56 const& a1);
    unknown_return_t operator==(PercussionNoteInfo const& a1) const;
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc59d0`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc5a18`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(PercussionNoteInfo, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(PercussionNoteInfo, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(PercussionNoteInfo, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(PercussionNoteInfo, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(PercussionNoteInfo, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(PercussionNoteInfo, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(PercussionNoteInfo, field_0x0014) == 0x14, "");
static_assert(__builtin_offsetof(PercussionNoteInfo, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(PercussionNoteInfo, field_0x0084) == 0x84, "");
#pragma clang diagnostic pop
```
