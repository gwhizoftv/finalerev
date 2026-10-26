# `DotOffset`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 31, constructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 134 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 32 in 2 file ranges | [555](../../../source-files/555-DotOffset.cpp.md) (22), [288](../../../source-files/288-DotOffsetMarkup.cpp.md) (10) |
| Declared in the header | 32 functions; 0 commented out with a reason | |
| Fields | 7 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 6 | data placement |
| Annotations applied | 4 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0004 type: `int16_t` — Stored by DotOffset::SetYadd; see docs/enigmaxml-fields/DotOffset.CreateMarkupMap.md
- field 0x0004 xml: `yadd` — Stored by DotOffset::SetYadd; see docs/enigmaxml-fields/DotOffset.CreateMarkupMap.md
- field 0x0006 type: `int16_t` — Stored by DotOffset::SetPosIncr; see docs/enigmaxml-fields/DotOffset.CreateMarkupMap.md
- field 0x0006 xml: `posIncr` — Stored by DotOffset::SetPosIncr; see docs/enigmaxml-fields/DotOffset.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | read 2×4; read 4×10; write 2×1; write 4×4 | 13 | `int32_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0004` | 2 | read 2×8; write 2×5 | 10 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `yadd` |
| `0x0006` | 2 | read 2×2; write 2×2 | 4 | `int16_t` | `field_0x0006` **slot** | observed accesses; EnigmaXML `posIncr` |
| `0x0008` | 2 | read 2×1; write 2×1 | 2 | `int16_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000a` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x000a` **slot** | observed accesses |
| `0x0078` | 4 | read 4×4 | 1 | `int32_t` **slot** | `field_0x0078` **slot** | observed accesses |
| `0x0084` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x0084` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1004e2294` | `DotOffset::LoadMaskByIncident(DotOffset&, int, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [288](../../../source-files/288-DotOffsetMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:288` |
| `0x1004e2338` | `DotOffset::GetDotOffsetSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [288](../../../source-files/288-DotOffsetMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:288` |
| `0x1004e23a4` | `DotOffset::SetNoteID(DotOffset&, DotOffset&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [288](../../../source-files/288-DotOffsetMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:288` |
| `0x1004e23d8` | `DotOffset::SetXadd(DotOffset&, DotOffset&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [288](../../../source-files/288-DotOffsetMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:288` |
| `0x1004e241c` | `DotOffset::SetYadd(DotOffset&, DotOffset&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [288](../../../source-files/288-DotOffsetMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:288` |
| `0x1004e2460` | `DotOffset::SetPosIncr(DotOffset&, DotOffset&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [288](../../../source-files/288-DotOffsetMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:288` |
| `0x1004e24a4` | `DotOffset::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [288](../../../source-files/288-DotOffsetMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:288` |
| `0x1004e2688` | `DotOffset::CreateDotOffset(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [288](../../../source-files/288-DotOffsetMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:288` |
| `0x1004e27d4` | `DotOffset::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [288](../../../source-files/288-DotOffsetMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:288` |
| `0x1004e2884` | `DotOffset::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, int, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [288](../../../source-files/288-DotOffsetMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:288` |
| `0x10091bafc` | `DotOffset::DotOffset()` | constructor | none | none | [555](../../../source-files/555-DotOffset.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:555` |
| `0x10091bbd0` | `DotOffset::CreateDotOffset(int, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [555](../../../source-files/555-DotOffset.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:555` |
| `0x10091bcec` | `DotOffset::SaveDotOffset(int, short, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [555](../../../source-files/555-DotOffset.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:555` |
| `0x10091bd04` | `DotOffset::Exists(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [555](../../../source-files/555-DotOffset.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:555` |
| `0x10091bd14` | `DotOffset::ExistsForNoteID(int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [555](../../../source-files/555-DotOffset.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:555` |
| `0x10091bd30` | `DotOffset::ExistsForNoteIDInPart(int, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [555](../../../source-files/555-DotOffset.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:555` |
| `0x10091bd44` | `DotOffset::LoadDotOffset(int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [555](../../../source-files/555-DotOffset.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:555` |
| `0x10091bd58` | `DotOffset::LoadDotOffsetPart(int, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [555](../../../source-files/555-DotOffset.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:555` |
| `0x10091bde8` | `DotOffset::SaveDotOffsetPart(int, short, short, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [555](../../../source-files/555-DotOffset.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:555` |
| `0x10091bfb8` | `DotOffset::SetLinkState(int, short, short, short, SET_LINK_STATE)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [555](../../../source-files/555-DotOffset.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:555` |
| `0x10091c0bc` | `DotOffset::DeleteAll(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [555](../../../source-files/555-DotOffset.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:555` |
| `0x10091c0d0` | `DotOffset::DeleteIncident(int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [555](../../../source-files/555-DotOffset.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:555` |
| `0x10091c0e0` | `DotOffset::Sweep(edb::eDetailKey&, int, DotOffset&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [555](../../../source-files/555-DotOffset.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:555` |
| `0x10091c188` | `DotOffset::SweepAll(int&, short&, short, DotOffset&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [555](../../../source-files/555-DotOffset.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:555` |
| `0x10091c21c` | `DotOffset::GetLinkState(int, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [555](../../../source-files/555-DotOffset.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:555` |
| `0x10091c2b0` | `DotOffset::ResetXaddInPart(int, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [555](../../../source-files/555-DotOffset.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:555` |
| `0x10091c354` | `DotOffset::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [555](../../../source-files/555-DotOffset.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:555` |
| `0x10091c3d4` | `DotOffset::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [555](../../../source-files/555-DotOffset.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:555` |
| `0x10091c448` | `DotOffset::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [555](../../../source-files/555-DotOffset.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:555` |
| `0x10091c4b0` | `DotOffset::FX_DeleteEData(EDataID const&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [555](../../../source-files/555-DotOffset.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:555` |
| `0x10091c4d0` | `DotOffset::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [555](../../../source-files/555-DotOffset.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:555` |
| `0x10091c570` | `DotOffset::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [555](../../../source-files/555-DotOffset.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:555` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102958408` | `DotOffset::loadMask` | ≤ 8 | `__DATA,__data` |
| `0x102bc1790` | `DotOffset::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc17d8` | `DotOffset::m_markupMap` | ≤ 24 | `__DATA,__common` |
| `0x102bc6a40` | `DotOffset::LinkNoOpAllMask` | ≤ 10 | `__DATA,__common` |
| `0x102bc6a4a` | `DotOffset::LinkAllMask` | ≤ 14 | `__DATA,__common` |
| `0x102bc6a58` | `DotOffset::LinkNoneMask` | ≤ 12 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/D/DotOffset.h`.

<!-- header: global/D/DotOffset.h -->
```cpp
// Draft header for `DotOffset`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class DotOffset {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0000;  // +0x0, 4 bytes, observed accesses
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML yadd
    int16_t field_0x0006;  // +0x6, 2 bytes, observed accesses; EnigmaXML posIncr
    int16_t field_0x0008;  // +0x8, 2 bytes, observed accesses
    int16_t field_0x000a;  // +0xa, 2 bytes, observed accesses
    uint8_t unknown_0x000c[108];
    int32_t field_0x0078;  // +0x78, 4 bytes, observed accesses
    uint8_t unknown_0x007c[8];
    int16_t field_0x0084;  // +0x84, 2 bytes, observed accesses
    // Constructors and destructor.
    DotOffset();
    // Methods.
    unknown_return_t CreateDotOffset(MarkupElement const& a1, void* a2);
    unknown_return_t CreateDotOffset(int a1, bool a2) const;
    unknown_return_t CreateMarkupMap();
    unknown_return_t DeleteAll(int a1);
    unknown_return_t DeleteIncident(int a1, short a2);
    unknown_return_t Exists(int a1);
    unknown_return_t ExistsForNoteID(int a1, short a2);
    unknown_return_t ExistsForNoteIDInPart(int a1, short a2, short a3);
    unknown_return_t FX_CreateEData(EDataID& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_DeleteEData(EDataID const& a1, FinVersion const& a2);
    unknown_return_t FX_LoadEData(EDataID const& a1, void* a2, int& a3, FinVersion const& a4);
    unknown_return_t FX_NextEData(EDataID& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_PreviousEData(EDataID& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eDetailKey const& a2);
    unknown_return_t GetDotOffsetSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, bool a2);
    unknown_return_t GetLinkState(int a1, short a2, short a3);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, int a2, short a3, short a4) const;
    unknown_return_t LoadDotOffset(int a1, short a2);
    unknown_return_t LoadDotOffsetPart(int a1, short a2, short a3);
    unknown_return_t LoadMaskByIncident(DotOffset& a1, int a2, short a3, short a4);
    unknown_return_t ResetXaddInPart(int a1, short a2, short a3);
    unknown_return_t SaveDotOffset(int a1, short a2, bool a3) const;
    unknown_return_t SaveDotOffsetPart(int a1, short a2, short a3, bool a4) const;
    unknown_return_t SetLinkState(int a1, short a2, short a3, short a4, SET_LINK_STATE a5);
    unknown_return_t SetNoteID(DotOffset& a1, DotOffset& a2, MarkupElement const& a3);
    unknown_return_t SetPosIncr(DotOffset& a1, DotOffset& a2, MarkupElement const& a3);
    unknown_return_t SetXadd(DotOffset& a1, DotOffset& a2, MarkupElement const& a3);
    unknown_return_t SetYadd(DotOffset& a1, DotOffset& a2, MarkupElement const& a3);
    unknown_return_t Sweep(edb::eDetailKey& a1, int a2, DotOffset& a3);
    unknown_return_t SweepAll(int& a1, short& a2, short a3, DotOffset& a4);
    // Static members.
    static int64_t loadMask;  // 8 bytes at most, at `0x102958408`
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc1790`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc17d8`
    static uint8_t LinkNoOpAllMask[10];  // 10 bytes at most, at `0x102bc6a40`
    static uint8_t LinkAllMask[14];  // 14 bytes at most, at `0x102bc6a4a`
    static uint8_t LinkNoneMask[12];  // 12 bytes at most, at `0x102bc6a58`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(DotOffset, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(DotOffset, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(DotOffset, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(DotOffset, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(DotOffset, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(DotOffset, field_0x0078) == 0x78, "");
static_assert(__builtin_offsetof(DotOffset, field_0x0084) == 0x84, "");
#pragma clang diagnostic pop
```
