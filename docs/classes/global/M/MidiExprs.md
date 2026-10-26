# `MidiExprs`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 29, constructor 3 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 10 bytes (exact) | `std::vector<MidiExprs>` holds `SIZE_MAX / 10` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 31 in 3 file ranges | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) (17), [579](../../../source-files/579-MidiExprsMarkup.cpp.md) (9), [530](../../../source-files/530-EXDATA.CPP.md) (5) |
| Declared in the header | 30 functions; 1 commented out with a reason | |
| Fields | 8 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 4 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0006 type: `int16_t` — Stored by MidiExprs::SetData1; see docs/enigmaxml-fields/MidiExprs.CreateMarkupMap.md
- field 0x0006 xml: `data1` — Stored by MidiExprs::SetData1; see docs/enigmaxml-fields/MidiExprs.CreateMarkupMap.md
- field 0x0008 type: `int16_t` — Stored by MidiExprs::SetData2; see docs/enigmaxml-fields/MidiExprs.CreateMarkupMap.md
- field 0x0008 xml: `data2` — Stored by MidiExprs::SetData2; see docs/enigmaxml-fields/MidiExprs.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×7; read 4×2; write 2×4; write 4×3 | 12 | `int16_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0002` | 2 | read 2×5; write 2×2 | 5 | `int16_t` **slot** | `field_0x0002` **slot** | observed accesses |
| `0x0004` | 2 | read 1×1; read 2×6; write 1×1; write 2×5 | 10 | `int16_t` **slot** | `field_0x0004` **slot** | observed accesses |
| `0x0006` | 2 | read 2×3; write 2×6; write 4×1 | 7 | `int16_t` | `field_0x0006` **slot** | observed accesses; EnigmaXML `data1` |
| `0x0008` | 2 | read 2×2; write 2×4 | 6 | `int16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `data2` |
| `0x006c` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x006c` **slot** | observed accesses |
| `0x0070` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x0070` **slot** | observed accesses |
| `0x0084` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x0084` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001793f4` | `MidiExprs::MidiExprs(int, unsigned char, unsigned char, unsigned char)` | constructor | none | `a1`, `a2`, `a3`, `a4` **slots** | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100179408` | `MidiExprs::MidiExprs(int, emidi::MIDIPACKET const&)` | constructor | none | `a1`, `a2` **slots** | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100179460` | `MidiExprs::LoadMidiExprs(short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100179478` | `MidiExprs::SaveMidiExprs(short, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x1001794c4` | `MidiExprs::InsertMidiExprs(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100179670` | `MidiExprs::CountIncis(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100179684` | `MidiExprs::SetFinPatch(FIN_PATCH const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100179698` | `MidiExprs::GetFinPatch(FIN_PATCH&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x1001796ac` | `MidiExprs::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x1001796e0` | `MidiExprs::Delete(short, short, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100179808` | `MidiExprs::Delete(short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100179820` | `MidiExprs::CopyReplace(short, short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100179844` | `MidiExprs::MoveReplace(short, short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100179868` | `MidiExprs::Exist(short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100179880` | `MidiExprs::LoadAll(short, short, FinVector<MidiExprs>&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100179898` | `MidiExprs::SweepAll(short&, short&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x10017991c` | `MidiExprs::SweepAllBack(short&, short&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [84](../../../source-files/084-AudioInputSignalProcessor.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x1008951a4` | `MidiExprs::FX_LoadEData(EDataID const&, EDTMidiExpression*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x100899804` | `MidiExprs::FX_SaveEData(EDataID const&, EDTMidiExpression const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089c20c` | `MidiExprs::FX_CreateEData(EDataID&, EDTMidiExpression const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089efec` | `MidiExprs::FX_PreviousEData(EDataID&, EDTMidiExpression*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a0cf4` | `MidiExprs::FX_NextEData(EDataID&, EDTMidiExpression*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1009a42f8` | `MidiExprs::GetMidiExprsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [579](../../../source-files/579-MidiExprsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:579` |
| `0x1009a433c` | `MidiExprs::SetEldur(MidiExprs&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [579](../../../source-files/579-MidiExprsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:579` |
| `0x1009a4368` | `MidiExprs::SetStatus(MidiExprs&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [579](../../../source-files/579-MidiExprsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:579` |
| `0x1009a4394` | `MidiExprs::SetData1(MidiExprs&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [579](../../../source-files/579-MidiExprsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:579` |
| `0x1009a43c0` | `MidiExprs::SetData2(MidiExprs&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [579](../../../source-files/579-MidiExprsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:579` |
| `0x1009a43ec` | `MidiExprs::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [579](../../../source-files/579-MidiExprsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:579` |
| `0x1009a45d0` | `MidiExprs::CreateMidiExprs(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [579](../../../source-files/579-MidiExprsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:579` |
| `0x1009a46d8` | `MidiExprs::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [579](../../../source-files/579-MidiExprsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:579` |
| `0x1009a4760` | `MidiExprs::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [579](../../../source-files/579-MidiExprsMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:579` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc7310` | `MidiExprs::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc7358` | `MidiExprs::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MidiExprs.h`.

<!-- header: global/M/MidiExprs.h -->
```cpp
// Draft header for `MidiExprs`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class MidiExprs {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses; EnigmaXML data1
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML data2
    uint8_t unknown_0x000a[98];
    int16_t field_0x006c;  // +0x6c, 2 bytes, observed accesses
    uint8_t unknown_0x006e[2];
    int16_t field_0x0070;  // +0x70, 2 bytes, observed accesses
    uint8_t unknown_0x0072[18];
    int16_t field_0x0084;  // +0x84, 2 bytes, observed accesses
    // Constructors and destructor.
    MidiExprs(int a1, unsigned char a2, unsigned char a3, unsigned char a4);
    MidiExprs(int a1, emidi::MIDIPACKET const& a2);
    // Methods.
    unknown_return_t CopyReplace(short a1, short a2, short a3, short a4);
    unknown_return_t CountIncis(short a1, short a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateMidiExprs(MarkupElement const& a1, void* a2);
    unknown_return_t Delete(short a1, short a2, int a3, int a4);
    unknown_return_t Delete(short a1, short a2, short a3);
    unknown_return_t Exist(short a1, short a2, short a3);
    unknown_return_t FX_CreateEData(EDataID& a1, EDTMidiExpression const* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_LoadEData(EDataID const& a1, EDTMidiExpression* a2, int& a3, FinVersion const& a4);
    unknown_return_t FX_NextEData(EDataID& a1, EDTMidiExpression* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_PreviousEData(EDataID& a1, EDTMidiExpression* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, EDTMidiExpression const* a2, int a3, FinVersion const& a4);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eDetailKey const& a2);
    unknown_return_t GetFinPatch(FIN_PATCH& a1) const;
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, short a2, short a3, short a4) const;
    unknown_return_t GetMidiExprsSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t InsertMidiExprs(short a1, short a2) const;
    // MidiExprs::LoadAll(short, short, FinVector<MidiExprs>&): not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t LoadMidiExprs(short a1, short a2, short a3);
    unknown_return_t MoveReplace(short a1, short a2, short a3, short a4);
    unknown_return_t ReverseBytes();
    unknown_return_t SaveMidiExprs(short a1, short a2, short a3) const;
    unknown_return_t SetData1(MidiExprs& a1, MarkupElement const& a2);
    unknown_return_t SetData2(MidiExprs& a1, MarkupElement const& a2);
    unknown_return_t SetEldur(MidiExprs& a1, MarkupElement const& a2);
    unknown_return_t SetFinPatch(FIN_PATCH const& a1);
    unknown_return_t SetStatus(MidiExprs& a1, MarkupElement const& a2);
    unknown_return_t SweepAll(short& a1, short& a2, short& a3);
    unknown_return_t SweepAllBack(short& a1, short& a2, short& a3);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc7310`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc7358`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(MidiExprs, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(MidiExprs, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(MidiExprs, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(MidiExprs, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(MidiExprs, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(MidiExprs, field_0x006c) == 0x6c, "");
static_assert(__builtin_offsetof(MidiExprs, field_0x0070) == 0x70, "");
static_assert(__builtin_offsetof(MidiExprs, field_0x0084) == 0x84, "");
#pragma clang diagnostic pop
```
