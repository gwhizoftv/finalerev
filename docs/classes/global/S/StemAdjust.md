# `StemAdjust`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 30 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 10 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 30 in 2 file ranges | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) (18), [464](../../../source-files/464-StemAdjustMarkup.cpp.md) (12) |
| Declared in the header | 30 functions; 0 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 6 | data placement |
| Annotations applied | 6 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `int16_t` — Stored by StemAdjust::SetUpVertAdjust; see docs/enigmaxml-fields/StemAdjust.CreateMarkupMap.md
- field 0x0000 xml: `upVertAdjust` — Stored by StemAdjust::SetUpVertAdjust; see docs/enigmaxml-fields/StemAdjust.CreateMarkupMap.md
- field 0x0002 type: `int16_t` — Stored by StemAdjust::SetDownVertAdjust; see docs/enigmaxml-fields/StemAdjust.CreateMarkupMap.md
- field 0x0002 xml: `downVertAdjust` — Stored by StemAdjust::SetDownVertAdjust; see docs/enigmaxml-fields/StemAdjust.CreateMarkupMap.md
- field 0x0008 type: `int16_t` — Stored by StemAdjust::SetDownHorzAdjust, StemAdjust::SetUpHorzAdjust; see docs/enigmaxml-fields/StemAdjust.CreateMarkupMap.md
- field 0x0008 xml: `downHorzAdjust[0xff00], upHorzAdjust[0xff00]` — Stored by StemAdjust::SetDownHorzAdjust, StemAdjust::SetUpHorzAdjust; see docs/enigmaxml-fields/StemAdjust.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×2; write 2×1 | 3 | `int16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `upVertAdjust` |
| `0x0002` | 2 | read 2×2; write 2×1 | 3 | `int16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `downVertAdjust` |
| `0x0008` | 2 | read 1×2; read 2×1; write 2×2 | 4 | `int16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `downHorzAdjust[0xff00], upHorzAdjust[0xff00]` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100155b50` | `StemAdjust::LoadStemAdjust(short, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x100155b90` | `StemAdjust::LoadStemAdjustForPart(short, int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x100155bc4` | `StemAdjust::IsValidTag(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x100155bdc` | `StemAdjust::SaveStemAdjust(short, int, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x100155bf0` | `StemAdjust::SaveStemAdjustForPart(short, int, short, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x100155dcc` | `StemAdjust::SetLinkState(short, int, short, SET_LINK_STATE)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x100155f10` | `StemAdjust::Exists(short, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x100155f3c` | `StemAdjust::CreateStemAdjust(short, int, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x10015606c` | `StemAdjust::Sweep(short, int&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x1001560ec` | `StemAdjust::SweepBack(short, int&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x10015616c` | `StemAdjust::Delete(short, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x10015618c` | `StemAdjust::GetLinkState(short, int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x100156230` | `StemAdjust::FX_LoadEData(unsigned int, EDataID const&, void*, int const&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x10015631c` | `StemAdjust::FX_SaveEData(unsigned int, EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x1001563d4` | `StemAdjust::FX_CreateEData(unsigned int, EDataID&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x10015641c` | `StemAdjust::FX_DeleteEData(unsigned int, EDataID const&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x100156480` | `StemAdjust::FX_PreviousEData(unsigned int, EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x1001564fc` | `StemAdjust::FX_NextEData(unsigned int, EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x1007b0528` | `StemAdjust::GetStemAdjustSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007b07c8` | `StemAdjust::SetUpVertAdjust(StemAdjust&, StemAdjust&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007b080c` | `StemAdjust::SetDownVertAdjust(StemAdjust&, StemAdjust&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007b0850` | `StemAdjust::SetUpHorzAdjust(StemAdjust&, StemAdjust&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007b089c` | `StemAdjust::SetDownHorzAdjust(StemAdjust&, StemAdjust&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007b08e8` | `StemAdjust::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007b0acc` | `StemAdjust::CreateStemAdjust(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007b0b68` | `StemAdjust::CreateStemAdjust(short, MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007b0c8c` | `StemAdjust::CreateBeamStemAdjust(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007b0d28` | `StemAdjust::LoadMask(short, int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007b0dd8` | `StemAdjust::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007b0e44` | `StemAdjust::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, int, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [464](../../../source-files/464-StemAdjustMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:464` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102954714` | `StemAdjust::LinkNoneMask` | ≤ 12 | `__DATA,__data` |
| `0x102bbc3e0` | `StemAdjust::LinkNoOpAllMask` | ≤ 10 | `__DATA,__common` |
| `0x102bbc3ea` | `StemAdjust::LinkAllMask` | ≤ 14 | `__DATA,__common` |
| `0x102bc4cc8` | `StemAdjust::markupReaderStemAdjust` | ≤ 72 | `__DATA,__common` |
| `0x102bc4d10` | `StemAdjust::markupReaderBeamStemAdjust` | ≤ 72 | `__DATA,__common` |
| `0x102bc4d60` | `StemAdjust::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/S/StemAdjust.h`.

<!-- header: global/S/StemAdjust.h -->
```cpp
// Draft header for `StemAdjust`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class StemAdjust {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML upVertAdjust
    int16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML downVertAdjust
    uint8_t unknown_0x0004[4];
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML downHorzAdjust[0xff00], upHorzAdjust[0xff00]
    // Methods.
    unknown_return_t CreateBeamStemAdjust(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreateStemAdjust(MarkupElement const& a1, void* a2);
    unknown_return_t CreateStemAdjust(short a1, MarkupElement const& a2, void* a3);
    unknown_return_t CreateStemAdjust(short a1, int a2, bool a3) const;
    unknown_return_t Delete(short a1, int a2);
    unknown_return_t Exists(short a1, int a2);
    unknown_return_t FX_CreateEData(unsigned int a1, EDataID& a2, void const* a3, int a4, FinVersion const& a5);
    unknown_return_t FX_DeleteEData(unsigned int a1, EDataID const& a2, FinVersion const& a3);
    unknown_return_t FX_LoadEData(unsigned int a1, EDataID const& a2, void* a3, int const& a4, FinVersion const& a5);
    unknown_return_t FX_NextEData(unsigned int a1, EDataID& a2, void* a3, int a4, FinVersion const& a5);
    unknown_return_t FX_PreviousEData(unsigned int a1, EDataID& a2, void* a3, int a4, FinVersion const& a5);
    unknown_return_t FX_SaveEData(unsigned int a1, EDataID const& a2, void const* a3, int a4, FinVersion const& a5);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eDetailKey const& a2);
    unknown_return_t GetLinkState(short a1, int a2, short a3);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, short a2, int a3, short a4) const;
    unknown_return_t GetStemAdjustSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, bool a2);
    unknown_return_t IsValidTag(short a1);
    unknown_return_t LoadMask(short a1, int a2, short a3);
    unknown_return_t LoadStemAdjust(short a1, int a2);
    unknown_return_t LoadStemAdjustForPart(short a1, int a2, short a3);
    unknown_return_t SaveStemAdjust(short a1, int a2, bool a3) const;
    unknown_return_t SaveStemAdjustForPart(short a1, int a2, short a3, bool a4) const;
    unknown_return_t SetDownHorzAdjust(StemAdjust& a1, StemAdjust& a2, MarkupElement const& a3);
    unknown_return_t SetDownVertAdjust(StemAdjust& a1, StemAdjust& a2, MarkupElement const& a3);
    unknown_return_t SetLinkState(short a1, int a2, short a3, SET_LINK_STATE a4);
    unknown_return_t SetUpHorzAdjust(StemAdjust& a1, StemAdjust& a2, MarkupElement const& a3);
    unknown_return_t SetUpVertAdjust(StemAdjust& a1, StemAdjust& a2, MarkupElement const& a3);
    unknown_return_t Sweep(short a1, int& a2);
    unknown_return_t SweepBack(short a1, int& a2);
    // Static members.
    static uint8_t LinkNoneMask[12];  // 12 bytes at most, at `0x102954714`
    static uint8_t LinkNoOpAllMask[10];  // 10 bytes at most, at `0x102bbc3e0`
    static uint8_t LinkAllMask[14];  // 14 bytes at most, at `0x102bbc3ea`
    static uint8_t markupReaderStemAdjust[72];  // 72 bytes at most, at `0x102bc4cc8`
    static uint8_t markupReaderBeamStemAdjust[72];  // 72 bytes at most, at `0x102bc4d10`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc4d60`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(StemAdjust, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(StemAdjust, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(StemAdjust, field_0x0008) == 0x8, "");
#pragma clang diagnostic pop
```
